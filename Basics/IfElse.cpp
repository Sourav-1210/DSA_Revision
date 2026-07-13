#include<iostream>
using namespace std;

int main(){
    //Employee will accept or reject the package
    // int package;
    // cin>>package;
    // if(package>10){
    //     cout<<"Offer Accepted";
    // }else{
    //     cout<<"Offer Rejected";
    // }

    //Is First number is greater than second or not
    // int a,b;
    // cout<<"Enter the first number : ";
    // cin>>a;
    // cout<<"Enter the second number : ";
    // cin>>b;
    // if(a>b){
    //     cout<<"Yes";
    // }else{
    //     cout<<"No";
    // }

    //Check whether the number is even or odd
    // int num;
    // cout<<"Enter the number : ";
    // cin>>num;
    // if(num%2==0){
    //     cout<<"Number is even";
    // }else{
    //     cout<<"Number is odd";
    // }

    //Check whether the number is positive, negative or zero
    // int n;
    // cin>>n;
    // if(n>0){
    //     cout<<"Number is Positive";
    // }else if(n==0){
    //     cout<<"Number is zero";
    // }else{
    //     cout<<"Number is negative";
    // }

    //Check whether the character is vowel or consonant
    // char c;
    // cin>>c;
    // if(c>='A' && c<='Z'){
    //     c = c+32;
    // }
    // if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
    //     cout<<"Character is vowel";
    // }else{
    //     cout<<"Character is consonant";
    // }

    //Print weekdays associated with number
    // int num;
    // cin>>num;
    // if(num==1){
    //     cout<<"Monday";
    // }else if(num==2){
    //     cout<<"Tuesday";
    // }else if(num==3){
    //     cout<<"Wednesday";
    // }else if(num==4){
    //     cout<<"Thrusday";
    // }else if(num==5){
    //     cout<<"Friday";
    // }else if(num==6){
    //     cout<<"Saturday";
    // }else if(num==7){
    //     cout<<"Sunday";
    // }else{
    //     cout<<"Invalid Input";
    // }

    //Age of a person is given, print Adult if his/her age is greater than 18, otherwise print Teenager.
    // int age;
    // cin>>age;
    // if(age>18){
    //     cout<<"Adult";
    // }else{
    //     cout<<"Teenager";
    // }

    //Take a number in input (ex n) and print the corresponding month to it. Ex: for n=1, print january, n=2, print feburary like this you need to give output. It is given that n will be greater than 0 and less than 13.
    // int n;
    // cin>>n;
    // if(n==1){
    //     cout<<"January";
    // }else if(n==2){
    //     cout<<"February";
    // }else if(n==3){
    //     cout<<"March";
    // }else if(n==4){
    //     cout<<"April";
    // }else if(n==5){
    //     cout<<"May";
    // }else if(n==6){
    //     cout<<"June";
    // }else if(n==7){
    //     cout<<"July";
    // }else if(n==8){
    //     cout<<"August";
    // }else if(n==9){
    //     cout<<"September";
    // }else if(n==10){
    //     cout<<"October";
    // }else if(n==11){
    //     cout<<"November";
    // }else{
    //     cout<<"December";
    // }

    // Ticket Price Calculator: Create a program that asks the user for their age and checks if they qualify for a discounted ticket price (e.g., under 12 and over 65 get discounts), If they are eligible print “YES” else “NO”.
    int age;
    cin>>age;
    if(age<12 || age>65){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}