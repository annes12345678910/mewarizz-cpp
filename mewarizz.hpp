#include <iostream>
#include <chrono> // For std::chrono::seconds, milliseconds, etc.
#include <thread> // For std::this_thread::sleep_for
namespace mewarizz {
    void pmoves() {
        std::cout << "Use the pickup lines, and if you get the hurt leg rizz line, then pretend you hurt your leg.\n";
    }
    void plines() {
        std::string lines[] = {"Are you the Eiffel Tower? Because I fell for you.\n", "Ow! I hurt my leg! Falling for you.\n", "Hey, there\'s a fire truck over there for you, because you\'re hot.\n"};
        int arraySize = sizeof(lines) / sizeof(lines[0]);
        std::string element = lines[rand() % arraySize];
        std::cout << element;
    }
    void seed() {
        std::srand(static_cast<unsigned int>(std::time(nullptr))); // Seed random number generator
    }
    void _wait() {
        std::this_thread::sleep_for(std::chrono::seconds(2));
    }
    void print(std::string sip) {
        std::cout << sip;
    }
    void teachMew() {
        std::cout << "1. Raise an eyebrow.\n";
        _wait();
        print("2. Do a duck face.\n");
        _wait();
        print("3. Tilt your head.\n");
        _wait();
        print("4. On the upper side, use your finger and slide it through your lower jaw.\n");
        _wait();
        print("5. Repeat on the other side.\n");
    }
    void ultimateRizzAdvice(std::string yeno) {
        if (yeno == "yes") {
            print("Just be sweet, be friends, and develop friendship over time.\n");
            print("Else, if you want manual rizz, switch your class to gyattRizzler.\n");
        } else if (yeno == "no") {
            print("All right, no rizz advice for you.\n");
        } else if (yeno == "maybe") {
            print("Come back when you\'ve made your decision. Then we\'ll talk rizz.\n");
        } else {
            print("No understandable input, no advice.\n");
        }
    }
    void beTheAlpha() {
        std::string ans;
        print("ONLY use this in case you have to roast an opponent in a rizz battle. Are you sure you\'d like to proceed? ");
        std::cin >> ans;
        if (ans.find("yes") != std::string::npos || ans.find("yeah") != std::string::npos || ans.find("sure") != std::string::npos || ans.find("of course") != std::string::npos || ans.find("absolutely") != std::string::npos) { // YEAH
            print("You\'re so fat, the weight scale said \"To be continued...\"\n");
            _wait();
            print("You\'re so ugly, if ugliness was a brick, you\'d be the great wall of China.\n");
            _wait();
            print("You\'re so dumb, you put sugar under your bed just so you could have sweet dreams.\n");
            _wait();
            print("You\'re so dumb, you used a ruler to see how long you slept.\n");
            _wait();
            print("You\'re so fat, your belt size is equator.\n");
            _wait();
            print("You\'re so fat, when you sat on an iPhone, it turned into an iPad.\n");
        } else if (ans.find("no") != std::string::npos || ans.find("not") != std::string::npos || ans.find("nah") != std::string::npos) { // NU
            print("Ok. No roasts to be the Alpha.\n");
        } else {
            print("Please put a valid input.\n");
        }
    }
}