#include <iostream>
using namespace std;

 // brute optimized
   void maxSubarray(int *arr, int n){
    int maxsum=INT_MIN; 
    for(int st=0; st<n; st++){
         int currsum = 0;
    for(int end=st; end<n; end++){
          currsum+=arr[end];
          maxsum = max(maxsum, currsum);
      }
    }
    cout<<maxsum;
  }
int main() {
    int arr[5] = {1, -4, 4, -7, 2, };
    int n = sizeof(arr)/sizeof(int);
    maxSubarray(arr, n);
    
    return 0;
}