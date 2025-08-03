
#include <iostream>
#include <iomanip>

//constants
const int min_farenheit = 0;
const int max_farenheit = 20;

//get celsius
double get_celsius(int farenheit) {
    return (5.0/9.0 * (farenheit - 32));
}

//table header print
void print_table_header() {
    std::cout << "Celsius Temperature Table\n";
    std::cout << std::setw(10) << "Farenheit" << std::setw(15) << "Celsius" << "\n";
    std::cout << "------------------------------------------\n";
}

int main() {
    print_table_header();

    //loop through farenheit
    for(int farenheit = min_farenheit; farenheit <= max_farenheit; farenheit++) {
        //calculate celsius
        double celsius = get_celsius(farenheit);

        //print farenheit and celsius
        std::cout << std::setw(10) << farenheit << std::setw(15) << celsius << "\n";
    }

    return 0;
}
