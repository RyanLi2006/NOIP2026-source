#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t;
int n,q;
long long a[N];
long long x[N];
long long v[N];
long long b,y,ri;
int r[N];
int l[N];
int mx=0;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){

            cin>>b>>y>>ri;
            for(int i=0;i<=n+1;i++){
                l[i]=i-1;
                r[i]=i+1;
                v[i]=0;
            }
            int op=1;
            int dy;
            dy=lower_bound(x+1,x+n+1,y)-x-1;
            while(1){
                if((dy>=n&&op==1)||(dy<=0&&op==-1)){
                    break;
                }
                if(op==1){
                    if(x[r[dy]]-y<=ri){
                        dy=r[dy];
                        ri-=x[dy]-y;
                        y=x[dy];
                        if(a[dy]<=b){
                            b+=a[dy];
                            r[l[dy]]=r[dy];
                            l[r[dy]]=l[dy];
                        }else{
                            if(v[dy]==b){
                                break;
                            }
                            v[dy]=b;
                            dy=l[dy];
                            op*=-1;
                        }
                    }else{

                        break;
                    }
                }else{
                    if(y-x[dy]<=ri){
                        ri-=y-x[dy];
                        y=x[dy];

                        if(a[dy]<=b){
                            b+=a[dy];
                            r[l[dy]]=r[dy];
                            l[r[dy]]=l[dy];
                            dy=l[dy];
                        }else{
                            if(v[dy]==b){
                                break;
                            }
                            v[dy]=b;
                            op*=-1;
                        }

                    }else{
                        break;
                    }
                }
            }
            cout<<b;
            if(q!=0) cout<<" ";
        }
        cout<<endl;

    }
    return 0;
}
