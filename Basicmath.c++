#include <bits/stdc++.h>
#include <iostream>
using namespace std;
#include <cmath>
int main()
{
    // Extract digits in reverse order

    /*
    int n;
    cout<<"Enter the number-- ";
    cin>>n;
    while(n>-n){
        int a= n%10;
        cout<<a;
        n=n/10;
    }
    return 0;
    }
    */

    // Count the digits
    /*
    int n;
    cout<<"Enter the no --";
    cin>>n;
    int count=0;
    while(n>0){
        count++;
        n=n/10;
    }
    cout<<count;
    return 0;
    }
    */

    // Reverse the number (negative nmbers also included)

    /*
    cout<<"Enter the no--";
    int n;
    cin>>n;
    int a ,revs=0;
    while(n!=0){
        a=n%10;
        n=n/10;
        revs=(revs*10)+a;
    }
    cout<<revs;

    }
    */

    // TO check Planindrom
    /*
    cout<<"Enter the no= ";
    int n;
    cin>>n;
    int c=n;
    int rev=0;
    while(n!=0){
        int ld=n%10;
        rev=(rev*10)+ld;
        n/=10;
    }
    if(rev==c){
        cout<<"true";
    }
    else{
    cout<<"false";
    }
    return 0;
    }
    */

    // ARMSTRONG NUMBER
    /*
    cout <<"Enter the no -- ";
    int n;
    cin>>n;
    int x=n;
    int m=x;
    int cnt= 0;
    while(n>0){
        int ld=n%10;
        cnt++;
        n/=10;
    }
    cout<<cnt<<endl;
    int sum=0;
    while(x>0){
        int l=x%10;
        sum=sum+pow(l,cnt);
        x/=10;
    }
    cout<<sum<<endl;
    if(sum==m)
    cout<<"Yes ";
    else
    cout<<"NO";
    }

    */

    // Print ALL divisor of an number

    /*
    cout<<"Enter the number- ";
    int n;
    cin>>n;
    for (int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            cout<<i<<"\t";

            if(n/i!=i){
            int j=n/i;
            cout<<j<<endl;
            }
        }

    }
    }
    */

//CHECK PRIME
/*
cout<<"Enter the no - ";
int n;
cin>>n;
if(n<=1)
cout<<"Not a prime number"<<endl;

int flag=0;
for(int i=2;i*i<=n;i++){
    if(n%i==0){
        flag=1;        
    }
}

if(flag==1)
cout<<"Not a prime number"<<endl;
else
cout<<"Prime number"<<endl;

}
*/


// GCD OR HCF
//METHOD 1
/*
cout<<"Enter the n1- ";
int n1;
cin>>n1;
cout<<"Enter the n2- ";
int n2;
cin>>n2; 
int max=0;

int l;
if(n1<n2)
l=n1;
else 
l=n2;

for(int i=1;i<l;i++){
    if(n1%i==0 && n2%i==0){
        max=i;
    }
   
}
cout<<max;

}

*/

//METHOD 2

cout<<"Enter the n1- ";
int n1;
cin>>n1;
cout<<"Enter the n2- ";
int n2;
cin>>n2; 
int max=0;

int l;
if(n1<n2)
l=n1;
else 
l=n2;

for(int i=l;i>=1;i--){
    if(n1%i==0 && n2%i==0){
        max=i;
        break;
    }

}
cout<<max;

}
