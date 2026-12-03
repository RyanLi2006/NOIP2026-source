#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a[5000005];
long long x[5000005];
bool flag;
long long b,y,r;
long long n,q;
void f2(){
    while(flag==0){
                if(r<0){
                    cout<<b<<" ";
                    break;
                }
                else{
                 r--;
                 y--;
                 for(long long i=1;i<=n;i++) {
                    if(y==x[i]) {
                        if(b>=a[i]){
                            b+=a[i];
                            a[i]=0;
                        }
                        else {
                            flag=1;
                            break;

                        }
                    }
                 }

                }
            }
}
void f1(){
    while(flag==1){
                if(r<0){
                    cout<<b<<" ";
                    break;
                }
                else{
                 r--;
                 y++;
                 for(long long i=1;i<=n;i++) {
                    if(y==x[i]) {
                        if(b>=a[i]){
                            b+=a[i];
                            a[i]=0;
                        }
                        else {
                            flag=0;
                            break;
                        }
                    }
                 }
            }
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        cin>>n>>q;
        for(long long i=1;i<=n;i++) cin>>a[i];
        for(long long i=1;i<=n;i++) cin>>x[i];
        while(q--){
            flag=1;

            cin>>b>>y>>r;
            f1();
            f2();
        }
        cout<<endl;
    }


return 0;
}
