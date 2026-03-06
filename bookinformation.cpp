/*  create a structure named bookcontaining :
title 
auther
price
create two book variables dynamically usuing pointers 
write a function to take input using pointers
a function two compare prices 
a function to display*/

#include<iostream>
using namespace std;
struct bookInformation{
    string author;
    string title;
    float price;
};
void input(bookInformation*b){
    cout<<"enter book title:";
    cin>>b->title;
    cout<<"enter book auther:";
    cin>>b->author;
    cout<<"enter book price:";
    cin>>b->price;
}
bookInformation comparePrice(bookInformation*b1,bookInformation*b2)
{
    bookInformation expensive;
    if(b1->price>b2->price)
    {
        expensive=*b1;
    }
    else{
        expensive=*b2;
    }

    return expensive;

    }
void display(bookInformation*expensive){
    cout<<"the expensive book is:"<<endl;
    cout<<"book title:"<<expensive->title<<endl;
    cout<<"book auther:"<<expensive->author<<endl;
    cout<<"book price:"<<expensive->price<<endl;
}
int main(){

    bookInformation *b1=new bookInformation;
    bookInformation *b2=new bookInformation;
    bookInformation expensive;//=bookInformation;
    input(b1);
    display(b1);
    input(b2);
    display(b2);
 
    expensive = comparePrice(b1,b2);
    display(&expensive);
    delete b1;
    delete b2;
    return 0;
}
    


