#include <iostream>
using namespace std;
//Pattern Queations
/*
#include <iostream>
using namespace std;
void pattern1(int n){
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            cout<<"  *  ";
        }
        cout<<endl;
    }
}

int main (){
    cout<<"Enter the no -- ";
    int n;
    cin>>n;
    pattern1(n);
    return 0;
}

*/

/*
//TEST CASES;
#include <iostream>
using namespace std;
void pattern1(int n){
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            cout<<"  *  ";
        }
        cout<<endl;
    }
}

int main (){
    int t;
    cin>>t;
    for (int i=0;i<t;i++){
        int n;
        cin>>n;
        pattern1(n);
    }
}
*/


//PATTERN
/*
int main (){
    cout<<"Enter the value== ";
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<"  *  ";
        }
        cout<<endl;
    }
    return 0;
}



*/
//Question 22
/*
int main (){
    int n;
    cout<<"Enter the no -- ";
    cin>>n;
    for(int i=0;i<n;i++){
        // for(int j=0;j<n;j++){
            if (i==0||i==n-1){
                for(int k=0;k<n;k++){
                    cout<<" * ";
                    
                }
            }
            else{
                cout<<" * ";
                for(int l=0;l<n-2;l++){
                    cout<<"   ";
                  
                }
                cout<<" * ";

            }
          cout<<endl;  
        }
        
    
    return 0;

}


*/
//qUESTION 22;
/*
int main (){
    cout<<"Element: -";
    int n,i;
    cin>>n;
    for(i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0||j==0||i==n-1||j==n-1)
                cout<<"*";

            else{
                cout<<" ";
            }
        }
        cout<<endl;

    }
    return 0;
}
*/


