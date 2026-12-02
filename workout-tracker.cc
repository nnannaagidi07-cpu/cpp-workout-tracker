#include <iostream>
#include <vector>
#include <string>

using namespace std;

// 1. Struct to store each workout entry
struct WorkoutEntry {
    string exercise;
    double weight;
    int reps;
    int sets;
};

// 2. Function to log a new workout
void logWorkout(vector<WorkoutEntry>& log) {
    WorkoutEntry entry;
    cin.ignore();

    cout << "\nEnter exercise name (e.g., Bench Press, Squats): ";
    getline(cin, entry.exercise);

    cout << "Enter weight lifted (lbs or kg): ";
    cin >> entry.weight;

    cout << "Enter reps per set: ";
    cin >> entry.reps;

    cout << "Enter number of sets: ";
    cin >> entry.sets;

    log.push_back(entry);
    cout << "Logged " << entry.sets << "x" << entry.reps << " of " << entry.exercise << "!\n";
}

// 3. Function to display all logged workouts
void viewWorkouts(const vector<WorkoutEntry>& log) {
    if (log.empty()) {
        cout << "\nNo workouts logged yet.\n";
        return;
    }

    cout << "\n--- Workout History ---\n";
    for (int i = 0; i < log.size(); i++) {
        double totalVolume = log[i].weight * log[i].reps * log[i].sets;
        cout << i + 1 << ". " << log[i].exercise
             << " | " << log[i].weight << " lbs"
             << " | " << log[i].sets << " sets x " << log[i].reps << " reps"
             << " | Total Volume: " << totalVolume << " lbs\n";
    }
}

// 4. Function to find the heaviest weight (Personal Record) for an exercise
void findPR(const vector<WorkoutEntry>& log) {
    if (log.empty()) {
        cout << "\nLog some workouts first to check Personal Records!\n";
        return;
    }

    string target;
    cin.ignore();
    cout << "\nEnter exercise name to check PR: ";
    getline(cin, target);

    double maxWeight = -1.0;
    for (int i = 0; i < log.size(); i++) {
        if (log[i].exercise == target && log[i].weight > maxWeight) {
            maxWeight = log[i].weight;
        }
    }

    if (maxWeight < 0) {
        cout << "No entries found for '" << target << "'.\n";
    } else {
        cout << "Current PR for " << target << ": " << maxWeight << " lbs!\n";
    }
}

int main() {
    vector<WorkoutEntry> workoutLog;
    int choice = 0;

    while (choice != 4) {
        cout << "\n=== Workout & PR Tracker ===\n";
        cout << "1. Log Workout\n";
        cout << "2. View Workout Log\n";
        cout << "3. Check Personal Record (PR)\n";
        cout << "4. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        if (choice == 1) {
            logWorkout(workoutLog);
        } else if (choice == 2) {
            viewWorkouts(workoutLog);
        } else if (choice == 3) {
            findPR(workoutLog);
        } else if (choice == 4) {
            cout << "Great session! Keep grinding.\n";
        } else {
            cout << "Invalid option. Please enter 1-4.\n";
        }
    }

    return 0;
}
