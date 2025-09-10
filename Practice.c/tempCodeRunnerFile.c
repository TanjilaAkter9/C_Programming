#include <stdio.h>
#include <string.h>

// Define the Car struct with a typedef for cleaner code.
typedef struct Car {
    char brand[50];
    int price;
} Car;

/**
 * @brief Prints the details of a single car.
 *
 * This function is a helper to keep the main function clean
 * by handling the formatted printing of a car's data.
 *
 * @param car The Car struct to print.
 */
void printCar(Car car) {
    printf("Brand: %-20s Price: %d\n", car.brand, car.price);
}

/**
 * @brief Sorts an array of cars by price using a simple bubble sort algorithm.
 *
 * This function takes an array of cars and its size, then sorts the array
 * in ascending order based on the car's price.
 *
 * @param cars The array of Car structs to sort.
 * @param size The number of cars in the array.
 */
void sortCarsByPrice(Car cars[], int size) {
    // Bubble sort algorithm
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            // Compare adjacent elements and swap if they are in the wrong order
            if (cars[j].price > cars[j+1].price) {
                // Swap the cars
                Car temp = cars[j];
                cars[j] = cars[j+1];
                cars[j+1] = temp;
            }
        }
    }
}

int main() {
    // Define and initialize the array of Car structs.
    Car garage[] = {
        {"Lamborghini", 1000},
        {"Toyota", 500},
        {"Ferrari", 800},
        {"Honda", 600},
        {"Porsche", 900}
    };
    
    // Calculate the number of elements in the array.
    int numOfCars = sizeof(garage) / sizeof(garage[0]);
    
    printf("--- Original List of Cars ---\n");
    for (int i = 0; i < numOfCars; i++) {
        printCar(garage[i]);
    }

    // Sort the array of cars.
    sortCarsByPrice(garage, numOfCars);

    printf("\n--- Sorted List of Cars by Price (Lowest to Highest) ---\n");
    for (int i = 0; i < numOfCars; i++) {
        printCar(garage[i]);
    }
    
    return 0;
}
