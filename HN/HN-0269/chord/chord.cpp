#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,f,p,n,m,jilu,ans;
bool flag,mark;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        d=max(a,b);
        f=min(a,b);
        if(a==b) cout<<a<<'\n';
        else if(a==0) cout<<b<<'\n';
        else if(b==0) cout<<a<<'\n';
        else if(d-f==1) cout<<a*b<<'\n';
        else{
            for(int j=2;j<=100000;j++){
                if(a%j==0&&b%j==0){
                    flag=1;
                    jilu=j;
                }
                else flag=0;
            }
            if(flag==1){
                ans=(a*b)/jilu;
                cout<<ans<<'\n';
            }
            else{
                if(d%f==0) cout<<d<<'\n';
                else{
                    for(int k=1;k<=100000;k++){
                        if((d+k)%(f+k)==0){
                            mark=1;
                            cout<<d+k<<'\n';
                        }
                        else continue;
                    }
                    if(mark==0) cout<<a*b<<'\n';
                }
            }
        }
    }
    return 0;
}
