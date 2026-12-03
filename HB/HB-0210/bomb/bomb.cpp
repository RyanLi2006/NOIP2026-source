#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[100100],x[200100],b,y,r;
int f;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(a,-1,sizeof a);
        memset(x,-1,sizeof x);
        cin>>n>>q;
        f=0;
        x[y]=y;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            if(x[y]>x[n]){
                cout<<b<<" ";
                break;
            }
            if(b<a[y]&&b<a[y-1]){
                cout<<b<<" ";
                break;
            }
            while(r!=-1){
                if(x[y]>=x[1]&&x[y]<=x[n]){
                    if(b>=a[y]){
                        b+=a[y];
                        r--;
                        a[y]=0;
                        x[y]++;
                    }else{
                        if(b>=a[y-1]){
                            x[y]--;
                            b+=a[y];
                            r--;
                            a[y]=0;
                            x[y]--;
                        }else{
                            cout<<b<<" ";
                            f=1;
                            break;
                        }
                    }
                }else if(x[y]>x[n]){
                    cout<<b<<" ";
                    f=1;
                    break;
                }else{
                    r--;
                    x[y]++;
                }
            }
            if(f==0)cout<<b<<" ";
            cout<<endl;
        }

    }
    return 0;
}
