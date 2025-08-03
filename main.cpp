#include <iostream>
#include <iomanip>

//constants
const int min_farenheit = 0;
const int max_farenheit = 20;

//get celsius
double get_celsius(int double farenheit)
return(5.0/9.0 * (farenheit - 32)


//table header print
void print_table_header()
std::cout << "celsius Temperature table/n";
std::cout << std::setw(10)<< "Farenheit"<< std::setw(15) << "Celsius" << "celsius" << "/n"
  std::<<"------------------------------------------/n";

int main(){
printTableHeader();

  //loop through farenheit
  for(int farenheit = min_farenheit; farenheit <= max_farenheit; farenheit++)

    //calculate celsius
    double celsius = get_celsius(farenheit);

   //print farenheit and celsius
   std::cout << std::setw(10) << farenheit << std::setw(15) << celsius << "/n";

  return 0;
  