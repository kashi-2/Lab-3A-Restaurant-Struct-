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
void displayRestaurant(const Restaurant& r);

int main() 
{
    //part 3 we need to create a bunch of rest obj's

    Restaurant r1 = createRestaurant();
    Restaurant r2 = createRestaurant();
    Restaurant r3 = createRestaurant();
    Restaurant r4 = createRestaurant();

    cout << "\n----- Restraunt List -----\n\n";

    //now displaying every resty
    displayRestaurant(r1);
    displayRestaurant(r2);
    displayRestaurant(r3);
    displayRestaurant(r4);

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
//part 2 
void displayRestaurant(const Restaurant& r)
{
    cout << "-------------------------------------\n";
    cout << "Name: " << r.name << endl;
    cout << "Address: " << r.address << endl;
    cout << "Cuisine: " << r.cuisine << endl;
    cout << "Rating: " << r.rating << " / 5" << endl;
    cout << "Avg Price: $" << r.averagePrice << endl;
    cout << "------------------------\n\n";
}
