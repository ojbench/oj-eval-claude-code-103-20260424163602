#ifndef GAME_H
#define GAME_H

#include <iostream>
#include <vector>
#include <string>

// Basic game interface - to be implemented based on actual problem requirements
class Game {
public:
    Game() = default;
    virtual ~Game() = default;

    // Placeholder functions - these should be implemented based on actual problem
    virtual void processCommand(const std::string& command) = 0;
    virtual void printState() const = 0;
};

// Default implementation that does nothing
class DefaultGame : public Game {
public:
    void processCommand(const std::string& command) override {
        // Do nothing
    }

    void printState() const override {
        // Do nothing
    }
};

#endif // GAME_H