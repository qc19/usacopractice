#include<bits/stdc++.h>

struct Event {
    int x;
    int h;
    bool isLeft;
    
    // Sort events by x-coordinate
    bool operator<(const Event& other) const {
        if (x != other.x) return x < other.x;
        return isLeft > other.isLeft; // Process starts before ends
    }
};

int main() {
    // Rectangles from your second example
    // Rect(x1, x2, h)
    std::vector<std::vector<int>> data = {
        {1, 7, 1}, {2, 5, 2}, {3, 6, 3}, {8, 9, 1}
    };

    std::vector<Event> events;
    for (auto& r : data) {
        events.push_back({r[0], r[2], true});  // Left edge
        events.push_back({r[1], r[2], false}); // Right edge
    }

    std::sort(events.begin(), events.end());

    // multiset keeps track of all "active" heights at the current x
    std::multiset<int> active_heights;
    active_heights.insert(0); // Base height is 0
    
    long long totalArea = 0;
    int prevX = events[0].x;

    for (const auto& e : events) {
        int currentX = e.x;
        int maxHeight = *active_heights.rbegin(); // Largest element in multiset
        
        // Add area between previous event and current event
        totalArea += (long long)(currentX - prevX) * maxHeight;

        // Update active heights
        if (e.isLeft) {
            active_heights.insert(e.h);
        } else {
            active_heights.erase(active_heights.find(e.h));
        }
        
        prevX = currentX;
    }

    std::cout << "Optimized Total Area: " << totalArea << std::endl;

    return 0;
}