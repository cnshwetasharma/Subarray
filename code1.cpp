#include <iostream>
using namespace std;

  //Brute Force 
  void maxSubarray(int *arr, int n){
    int maxsum=INT_MIN; 
    for(int st=0; st<n; st++){
    for(int end=st; end<n; end++){
        int currsum = 0;
      for(int i=st; i<=end; i++){
          currsum+=arr[i];
      }
      cout<<currsum<<", ";
      maxsum = max(maxsum, currsum);
    }
    cout<<endl;
  }
  cout<<maxsum;
}
int main() {
    int arr[5] = {1, -4, 4, -7, 2, };
    int n = sizeof(arr)/sizeof(int);
    maxSubarray(arr, n);
    
    return 0;
}