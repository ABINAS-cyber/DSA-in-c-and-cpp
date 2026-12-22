#include<bits/stdc++.h>
using namespace std;


int myAtoi(string s) {
    int i = 0;
    int l = s.length();

    // Step 1: Skip leading whitespace
    while(i < l && isspace(s[i])){
        i++;
    }

    // Return 0 if the string is empty or contains only spaces
    if(i == l){
        return 0;
    }

    // Step 2: Check for positive or negative sign
    bool negative = false;

    if(s[i] == '-'){
        negative = true;
        i++;
    }
    else if(s[i] == '+'){
        i++;
    }
    else if(!isdigit(s[i])){
        return 0;
    }

    // Return 0 if only a sign is present
    if(i == l){
        return 0;
    }

    // Step 3: Skip leading zeros
    while(i < l && s[i] == '0'){
        i++;
    }

    // Return 0 if no characters remain
    if(i == l){
        return 0;
    }

    // Step 4: Initialize the result
    int value = 0;

    // Step 5: Convert characters into an integer
    while(i < l && isdigit(s[i])){

        // Convert character to digit
        int digit = s[i] - '0';

        if(negative){

            // Check negative overflow before multiplication
            // INT_MIN = -2147483648
            if(value < INT_MIN / 10 ||
              (value == INT_MIN / 10 && digit > 8)){
                return INT_MIN;
            }

            // Build negative number
            value = value * 10 - digit;
        }
        else{

            // Check positive overflow before multiplication
            // INT_MAX = 2147483647
            if(value > INT_MAX / 10 ||
              (value == INT_MAX / 10 && digit > 7)){
                return INT_MAX;
            }

            // Build positive number
            value = value * 10 + digit;
        }

        // Move to the next character
        i++;
    }

    // Step 6: Return the converted integer
    return value;
}

int main(){
    string s;

    cout << "Enter the string : ";
    getline(cin, s);

    cout << "Integer is : " << myAtoi(s) << endl;

    return 0;
}