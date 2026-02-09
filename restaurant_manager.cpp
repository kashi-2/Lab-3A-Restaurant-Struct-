// Lab 3A: Restaurant Struct (due sun 2/8 10:0PM)

#include <iostream>
#include <string>

using namespace std;

//Creating struct Restraunt 
struct Restaurant
{
    string name;
    string address;
    string cuisine;
    int rating; //rating from 1 to 5 
    double averagePrice; //this is going to be avg cost per meal in resti
 
}; 

//Adding the function protie
Restaurant createRestaurant(); 

int main() 
{
    //One restraunt obj 
    Restaurant testRestaurant = createRestaurant();

    //running portion for milestone 1
    cout << "\nRestaurant created \n";
    cout << "Name: " << testRestaurant.name << endl;

    return 0;
}

Restaurant createRestaurant()   //prompts user for data on rest
{
   Restaurant temp; 
   
   cout <<"Enter restaurant name: "; 
   getline(cin, temp.name); 

   cout << "Enter address: "; 
   getline(cin, temp.address); 

   cout << "Enter cuisine type: ";
   getline(cin, temp.cuisine);

   cout << "Enter rating (1-5): ";
   cin >> temp.rating;

   cout << "Enter the avg price per person please: ";
   cin >> temp.averagePrice;

   cin.ignore(1000, '\n'); //this is going to be used to clear the input buffer

   return temp;

}
