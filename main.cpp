//
//  main.cpp
//  fibonacci sequence
//
//  Created by Andres Vizoso on 2/16/26.
//

#include <iostream>

using namespace std;

int fibonacci(int n){
    static int calls = 0;

    calls++;
    
    
    cout << "How many times it was called: " << calls << endl;
    
    
    //cout << x << endl;
    if(n <= 1){ //base case
        return n;
    }
    else{
        return fibonacci(n-1) + fibonacci(n-2);
    }
    
}


int fibonaccie_value(int n){
    
    if(n <= 1){ //base case
        return n;
    }
    
    int current = 0;
    int Like_n_minus_one = 1;
    int Like_n_minus_two = 0;
    
    for(int i = 2; i <= n; i++){
        current = Like_n_minus_one + Like_n_minus_two;
        Like_n_minus_two = Like_n_minus_one;
        Like_n_minus_one = current;
        
        
    }
    return current;
    
}

int main() {
    
    cout << "fibonacci(1): " << fibonacci(1) << endl;
    cout << "fibonacci(2): " << fibonacci(2) << endl;
    
    cout << endl;
    cout << endl;
    
    cout << "fibonacci(10): " << fibonacci(10) << endl;
    
    cout << fibonaccie_value(10) << endl;
    
    
    
    
}
