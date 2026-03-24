#include <iostream>
#include <vector>
#include <algorithm>

// Function to solve for the maximum value form users input


int MaxVal(const int arr[], int size) {
    int maxVal = 0;
    for (int i = 0; i < size; ++i) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    return maxVal;
}

//Function that calculates and displays the histogram


void Histogram(const int data[], int dataSize) {
    if (dataSize <= 0) return;

    int maxVal = MaxVal(data, dataSize);

    int numBins = (maxVal / 10) + 1;

    std::vector<int> bins(numBins, 0);

    // Stores the users data into the bins

    for (int i = 0; i < dataSize; ++i) {
        int binIndex = data[i] / 10;
        bins[binIndex]++;
    }

    // To display the histogram output

    std::cout << "\n--- Histogram Results ---\n";
    for (int i = 0; i < numBins; ++i) {
        int lowerBound = i * 10;
        int upperBound = lowerBound + 9;
        std::cout << lowerBound << " - " << upperBound << ": ";

        for (int j = 0; j < bins[i]; ++j) {
            std::cout << "X";
        }
        std::cout << " (" << bins[i] << ")\n";
    }
}

int main() {
    int size;


    // Retrieves user integer amount

    std::cout << "Enter the number of integers to process: ";
    if (!(std::cin >> size) || size <= 0) {
        std::cerr << "Invalid size entered." << std::endl;
        return 1;
    }

    //Gets Integer Values from user and checks if they are negative as well

    int* inputData = new int[size];

    std::cout << "Enter " << size << " Integers (No Negative Values):\n";
    for (int i = 0; i < size; ++i) {
        while (!(std::cin >> inputData[i]) || inputData[i] < 0) {
            std::cout << "Invalid input. Please enter a non-negative integer: ";
            std::cin.clear();
            while (std::cin.get() != '\n');
        }
    }

    Histogram(inputData, size);

    delete[] inputData;

    return 0;
}