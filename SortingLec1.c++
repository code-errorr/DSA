#include <iostream>
using namespace std;

int main(){

/*
// SELCTION SORTING

    int n;
    cout<<"Enter the no - ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];

    }

    for(int j=0;j<n-1;j++){
       int min=j;
        for(int k=j+1;k<n;k++){
            if(arr[k]<arr[min]){
                min=k;
            }
        }
        
        int temp;
        temp=arr[min];
        arr[min]=arr[j];
        arr[j]=temp;
    }

    
cout<<"\n";
for(int l=0;l<n;l++){
    cout<<arr[l]<<"\t";
}
}



*/

//BUBBLE SORT

    int n;
    cout<<"Enter the no - ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];

    }
for (int i=0;i<n;i++){
    int max=i;
    for(int j=i+1;j<n;j++){
        if(arr[j]<arr[max]){
            max=j;
        }
    }
    int temp=arr[max];
    arr[max]=arr[i];
    arr[i]=temp;
}

for(int i=0;i<n;i++){
    cout<<arr[i]<<"\t";
}
}

