/*🔟 Inventory System
Create class Product:
productID
productName
quantity
price
Functions:
Add stock
Sell product
Display product details*/

#include <iostream>
using namespace std;
class product{
private:
    int quality=0;
    double price=0.0;
    
public:
      int productID;
    string productName;
     void addstock(int q){
        quality+=q;
     }
        void sellproduct(int q){
            if(q>quality){
                cout<<"not enough stock"<<endl;
            }
            else{
                quality-=q;
            }
        }
         void setPrice(double p) {
        price = p;
    }
            void displayDetails(){
                cout<<"product ID:"<<productID<<endl;
                cout<<"product name :"<<productName<<endl;
                cout<<"quality:"<<quality<<endl;
                cout<<"price :"<<price<<endl;
            }
        
    };
        int main(){
            product p1;
            cout<<"enter product Id: ";
            cin>>p1.productID;
            cout<<"enter product name:";
            cin>>p1.productName;
                cout<<"enter product price:";
                double p;
                cin>>p;
                p1.setPrice(p);
            p1.addstock(20);
            p1.sellproduct(10);
            p1.displayDetails();
            return 0;
        }
