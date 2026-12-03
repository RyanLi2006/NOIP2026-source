#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
  freopen("chord.in","r",stdin);
   freopen("chord.out","w",stdout);
    cin>>c;
    cin>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a-b==0)cout<<a;
        else if(a-b==1)cout<<a*b;
        else{
            int k=a-b;
            if(k>=b){
                a=a+k-b;
                b=k;
            }else{
                int v=b%(a-b);
                k-=v;
                a+=k;
                b+=k;
            }
            cout<<a/__gcd(a,b)*b;
        }
        cout<<"\n";
    }


  fclose(stdin);
  fclose(stdout);
    return 0;
}
