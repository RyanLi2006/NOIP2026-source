#include<bits/stdc++.h>
using namespace std;
long int a;
long long b;
string v;
int main(){
//  freopen("bird.out","w",stdout);
    time(&a);
    a%=1919810;
    b=a*137/13;
    for(int i=0;i<38;i++){
        for(int j=0;j<80;j++){
            a=a*1017+9961;
            b*=i+1;
            b+=j;
            b%=1919810;
            a%=b;
            a=floor(pow(sqrt(a+b),3));
            if(a%11>=5) cout<<"\\";
            else cout<<"/";
            a%=1919;
        }
        cout<<endl;
    }
    cout<<"84 104 105 115 32 105 115 32 98 97 107 97 32 109 97 122 101 33";
    return 0;
}
/*

  \  /
  -⑨-
  /  \

*/
