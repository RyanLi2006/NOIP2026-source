#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N=5e5+10;

int a[N],x[N];
bool alive[N];

int n,q;
int b,y,r;

inline bool hz(int a,int b){
    return x[a]<x[b];
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","W",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    int c,T;
    cin>>c>>T;

    while(T--){

        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            alive[i]=true;
        }

        for(int i=1;i<=q;i++){
             int d=1;//the direction

            cin>>b>>y>>r;
            //if(c<=9){
                //without better solution
                int sta=-1;
                for(int it=1;it<=n;it++){
                    if(alive[it]&&x[it]>=y){
                        sta=it;
                        break;
                    }
                }
                int nex=x[sta]-y;
                if(sta==-1){
                    cout<<b<<' ';
                    continue;
                }

                while(r>=nex){
                    //be able to arrive the next animal
                    r-=nex;
                    if(b>=a[i]){
                        // will success
                        b+=a[i];
                        alive[i]=false;
                        //be killed
                    }else{
                        //will fail
                        d=-d;
                        //turn back
                    }

                    int pur=-1;
                    for(int j=sta;j<=n&&j>=1;j+=d){
                        if(alive[j]&&j!=sta){
                            pur=j;
                            break;
                        }
                    }

                    if(pur==-1){
                        break;
                    }else{
                        nex=max(x[pur],x[sta])-min(x[pur],x[sta]);
                        sta=pur;
                    }
                }
                cout<<b<<' ';
            //}
        }
        cout<<'\n';
    }

    return 0;
}
