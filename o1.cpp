#include<bits/stdc++.h>

using namespace std;

int main(){

int i;
long long N;
cin>>N;

long long A[N];

for(i=0;i<N;i++){

cin>>A[i];

}

for(i=0;i<N;i++){

    if(A[i]>0){

    cout<<"1 ";

    }
else if(A[i]==0){

    cout<<"0 ";
}
   else{
    cout<<"2 ";
   }

}


return 0;
}
