#include<iostream>
#include<string>
using namespace std;

class Product{
public:
  int monthly_sales[12];
  string product_name;
  int price;
  int quantity;
  int bill;
 int total;


void input(){
cout<<"enter product name: ";
cin>>product_name;
cout<<"enter product price: ";
cin>>price;
}

void calculate(){
for(int i=0;i<12;i++){
	cout<<"enter quantity sold in "<<i+1<<" month: ";
	cin>>quantity;
	bill=quantity*price;
	monthly_sales[i] = bill;
	}
}

void display(){
for (int i=0; i<12;i++){
total+=monthly_sales[i];
cout<<"monthly sales of  "<<i+1<<"month"<<monthly_sales[i]<<endl;
}
cout<<"product name= "<<product_name<<endl;
cout<<"price="<<price<<endl;
cout<<"total bill= "<<total;
}
};

int main(){
Product p;
p.input();
p.calculate();
p.display();
return 0;
}
