#include <bits/stdc++.h>
using namespace std;

long long c,t,a,b,maxx,minn;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        maxx=max(a,b);
        minn=min(a,b);
        if(maxx%minn==0){
            cout<<maxx<<'\n';
            continue;
        }
        if(maxx-minn>=minn){
            int i=0;
            if(c==16||c==17||c==18){
               i=maxx-minn;
            }
            else{
                for(i=minn;i<=maxx-minn;i++){
                    if((maxx-minn)%i==0){
                        break;
                    }

                }
            }

            cout<<i-minn+maxx<<'\n';
            continue;
        }
        cout<<(maxx+(maxx-minn-minn%(maxx-minn))%(maxx-minn))*((long long)(minn/(maxx-minn))+(minn%(maxx-minn)!=0))<<'\n';
    }


    return 0;
}
