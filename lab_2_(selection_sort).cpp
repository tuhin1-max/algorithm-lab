#include<bits/stdc++.h>
using namespace std;

void selection_sort(int arr[],int size){
    for(int i=0;i<=size-2;i++){
        int min = i;
        for(int j=i+1;j<=size-1;j++){
            if(arr[j]<arr[min]){
                min = j;
            }
        }
        swap(arr[i],arr[min]);
    }
}

void display(int arr[],int size){
    cout << "sorted array: ";
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
}

int main(){
    int n;
    cout << "Inter array size: ";
    cin >> n;
    int a[n];
    cout << "Inter array value: ";
    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    selection_sort(a,n);
    display(a,n);
    
    return 0;
}