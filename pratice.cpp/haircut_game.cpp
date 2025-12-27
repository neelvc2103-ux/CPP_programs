#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

// Function to simulate choosing a haircut style
void chooseHaircutStyle(int &styleChoice) {
    cout << "\nWhat style would you like to give your customer?\n";
    cout << "1. Buzz Cut\n";
    cout << "2. Mohawk\n";
    cout << "3. Long and Flowing\n";
    cout << "4. Ponytail\n";
    cout << "5. Curly Bob\n";
    cout << "Enter your choice (1-5): ";
    cin >> styleChoice;
}

// Function to simulate choosing the right tools
void chooseTools(int &toolChoice) {
    cout << "\nChoose your tools for the haircut:\n";
    cout << "1. Clippers\n";
    cout << "2. Scissors\n";
    cout << "3. Hair Dye\n";
    cout << "4. Razor\n";
    cout << "Enter your tool choice (1-4): ";
    cin >> toolChoice;
}

// Function to give feedback to the player (randomized)
void giveFeedback(int styleChoice, int toolChoice, int &score) {
    // Customer feedback based on the player's choices
    srand(time(0));  // Seed for random feedback
    int feedback = rand() % 3;  // Random feedback (0-2)

    if (feedback == 0) {
        cout << "Customer says: \"Wow, this looks amazing! You nailed it!\"\n";
        score += 10;  // Positive feedback adds score
    } else if (feedback == 1) {
        cout << "Customer says: \"Hmm, it's not exactly what I wanted...\"\n";
        score += 5;  // Neutral feedback adds some score
    } else {
        cout << "Customer says: \"Ugh! This is terrible! Not even close...\"\n";
        score -= 5;  // Negative feedback subtracts score
    }
}

// Function to check if the player's choices are a match
bool isHaircutSuccessful(int styleChoice, int toolChoice) {
    // Some logic to define a successful haircut
    if (styleChoice == 1 && toolChoice == 1) {
        return true;  // Buzz cut with clippers is perfect
    }
    if (styleChoice == 2 && toolChoice == 2) {
        return true;  // Mohawk with scissors is perfect
    }
    if (styleChoice == 3 && toolChoice == 4) {
        return true;  // Long and flowing with razor is perfect
    }
    if (styleChoice == 4 && toolChoice == 3) {
        return true;  // Ponytail with hair dye is perfect
    }
    if (styleChoice == 5 && toolChoice == 1) {
        return true;  // Curly bob with clippers is perfect
    }
    return false;  // If none match, it's not a great haircut
}

int main() {
    int styleChoice, toolChoice;
    int score = 0;
    bool playing = true;

    cout << "Welcome to the Ultimate Haircut Game!\n";
    cout << "Your goal is to give the customer the best haircut possible!\n";

    while (playing) {
        // Step 1: Choose a haircut style
        chooseHaircutStyle(styleChoice);

        // Step 2: Choose tools for the haircut
        chooseTools(toolChoice);

        // Step 3: Check if the player's choices are a match
        if (isHaircutSuccessful(styleChoice, toolChoice)) {
            cout << "\nSuccess! You matched the right style with the correct tools!\n";
            score += 15;  // Extra points for success
        } else {
            cout << "\nOops! That didn't quite work out...\n";
        }

        // Step 4: Customer feedback and scoring
        giveFeedback(styleChoice, toolChoice, score);

        // Step 5: Show current score
        cout << "\nYour current score is: " << score << endl;

        // Step 6: Option to continue or quit
        char playAgain;
        cout << "\nDo you want to continue cutting hair? (Y/N): ";
        
        // Clear the input buffer and read the correct character
        cin.ignore();  // This clears any extra characters left in the input buffer
        cin >> playAgain;

        // Correct input handling here
        if (playAgain == 'N' || playAgain == 'n') {
            cout << "\nThanks for playing the Ultimate Haircut Game!\n";
            cout << "Your final score is: " << score << endl;
            playing = false;  // Exit the game loop
        } 
        else if (playAgain != 'Y' && playAgain != 'y') {
            // In case of invalid input for continuing or quitting
            cout << "Invalid input. Please enter 'Y' to continue or 'N' to quit.\n";
        }
    }

    return 0;
}
