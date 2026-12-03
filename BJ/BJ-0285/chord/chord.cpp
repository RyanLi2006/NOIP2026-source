#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
#define pi pair<int,int>
#define fi first
#define se second
int c,T,a,b,yin[101010],cnt;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        memset(yin,0,sizeof yin);
        cnt=0;
        cin>>a>>b;
        if(b<a){
            swap(a,b);
        }
        int k=b-a;
        if(b%a==0){
            cout<<b<<"\n";
        }
        else if(b>2*a){/////////
            int w=b/a;
            for(int i=w;i>=1;i--){
                if((b-a*i)%(i-1)!=0)continue;
                int x=(b-a*i)/(i-1);
                cout<<b+x<<"\n";
                break;
            }
        }
        else{
            int minn=a*b;
            for(int i=1;i*i<=k;i++){
                if(k%i==0){
                    yin[++cnt]=i;
                }
            }
            for(int i=1;i<=cnt;i++){
                int m=yin[i];
                int x=(m-a%m)%m;
                //cout<<x<<"\n";
                minn=min(minn,(a+x)/m*(b+x));
            }
            for(int i=1;i<=cnt;i++){
                int m=k/yin[i];
                int x=(m-a%m)%m;
                minn=min(minn,(a+x)/m*(b+x));
            }
            cout<<minn<<"\n";
        }
    }
    return 0;
}
