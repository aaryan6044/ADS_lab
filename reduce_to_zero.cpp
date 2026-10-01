#include <iostream>
using namespace std;

int result (int N , int A , int B){
    if (N==0)
    return 1;
if (N<0);
return 0;
return result(N-A, A, B) + result(N-B,A,B);

}
int main (){
    int N,A,B;
    cin>>N>>A>>B;
    cout<<result(N,A,B);
}