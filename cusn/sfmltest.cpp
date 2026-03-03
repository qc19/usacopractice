#include <SFML/Graphics.hpp>

int main() {
    // Create a window with a title and dimensions
    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Test");

    // Create a circle shape with radius 50
    sf::CircleShape circle(50);
    circle.setFillColor(sf::Color::Green);
    circle.setPosition(375, 275); // Position it at the center of the window

    // Main loop to keep the window open
    while (window.isOpen()) {
        // Event processing
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) // Close window button clicked
                window.close();
        }

        // Clear the screen with a black color
        window.clear(sf::Color::Black);

        // Draw the circle
        window.draw(circle);

        // Display the contents of the window
        window.display();
    }

    return 0;
}
