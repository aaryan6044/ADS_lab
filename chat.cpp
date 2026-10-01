#include <bits/stdc++.h>
using namespace std;


void quickSort(int arr[], int low, int high){
    if(low < high){
        int pi = partition(arr, low, high);
        
        quickSort(arr, low, pi-1);
        
        quickSort(arr, pi+1, high);
    }
}


// int main() {
// 	int main(){
// 	    int n;
// 	    int arr[100];
// 	    cout<<"Enter numner of elements: ";
// 	    cin>>n;
// 	    cout<<"Enter elemnets: ";
// 	    for (int j=low; j<high; j++)
// 	    if(arr[j] < pivot){
// 	        i++;
	        
// 	        int temp = arr[i];
// 	        arr[i] = arr[j];
// 	        arr[j] = temp;
// 	    }
// 	}
	
// 	int temp = arr[i+1];
// 	arr[i+1] = arr[high];
// 	arr[high] = temp;
// 	return i+1;

// }



int main(){
    int n;
    int arr[100];
    cout<<"Enter number of elemnets: ";
    cin>>n;
    cout<<"Enter elemnets: ";
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    quickSort(arr, 0, n-1);
    cout<<"Sorted array: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
        
    }
}

#include <iostream>
using namespace std;

int main() {
    cout << "C++ is working!" << endl;
    return 0;
}