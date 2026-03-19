#include<iostream>
using namespace std;

double sum(double x , double y){
    return x + y;
}

double sub(double x , double y){
    return x - y;
}

double mlt(double x , double y){
    return x * y;
}

double dev(double x , double y){
    return x / y;
}


int main(){
    double num1 , num2;
    char op;

    cout<<"Enter first number: ";
    cin>> num1;

    cout<<"Enter '+','-','/','*': ";
    cin>> op;

    cout<<"Enter second number: ";
    cin>> num2;


    if (op == '+')
    {
        cout<< sum(num1 , num2)<<endl;
    }
    else if (op == '-')
    {
        if (num1 >= num2)
        cout<< sub(num1 , num2)<<endl;
       else
       cout<<"will be negative value!"<<endl;
    }
    else if (op == '*')
    {
        cout<< mlt(num1 , num2)<<endl;
    }
    else if (op == '/')
    {
        if (num2 != 0 )
            cout << dev(num1, num2) << endl;
        else
        cout<<"Error: Division by zero!"<<endl;
    }
    else
    {
        cout<<"Invalid operation!"<<endl;
    }
return 0;    
}