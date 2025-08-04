
#include <iostream>
#include <iomanip>

//constants (converts farenheit to celsius)

const int min_farenheit = 0;
const int max_farenheit = 20;

//get celsius
double get_celsius(int farenheit) {
    return (5.0/9.0 * (farenheit - 32));
}

//table header print (prints the title and the header of the table)
void print_table_header() {
    std::cout << "Celsius Temperature Table\n";
    std::cout << std::setw(10) << "Farenheit" << std::setw(15) << "Celsius" << "\n";
    std::cout << "------------------------------------------\n";
}
// function: the main functon that geberates and prints the table

int main() {
    print_table_header();

    //loop through farenheit (this loops through the temperature "range")
    for(int farenheit = min_farenheit; farenheit <= max_farenheit; farenheit++) {
        //calculate celsius
        double celsius = get_celsius(farenheit);

        //print farenheit and celsius (prints the final table/resuluts)
        std::cout << std::setw(10) << farenheit << std::setw(15) << celsius << "\n";
    }

    return 0;
}
