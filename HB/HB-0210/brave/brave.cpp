#include<bits/stdc++.h>
using namespace std;
long long C,t,n,q,a[100100],x[200100],b,y,r;
long long f,c;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>t;
    while(t--){
        long long B=0,D=1e9;
        memset(a,-1,sizeof a);
        memset(x,-1,sizeof x);
        cin>>n>>q;
        f=0;
        x[y]=y;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){

            cin>>c;
            x[c]=c;
            B=max(B,c);
            D=min(D,c);
        }
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            if(x[y]>x[B]){
                cout<<b<<" ";
                break;
            }
            if(b<a[y]&&b<a[y-1]){
                cout<<b<<" ";
                break;
            }
            while(r!=-1){
                if(x[y]>=x[D]&&x[y]<=x[B]){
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
                }else if(x[y]>x[B]){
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
