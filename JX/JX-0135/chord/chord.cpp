#include<bits/stdc++.h>
using namespace std;
bool vis[1000000001];

int main(){
   freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        long long ans=1e17;
        cin>>a>>b;
        if((a-b==1)||(b-a==1)){
            cout<<a*b<<endl;
            continue;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
      long long cha=max((a-b),(b-a));
        long long maxx=max(a,b);
        for(long long i=0;i<=cha;i++){
            long long a1=a+i,b1=b+i;
            long long better=min(min(a1,b1),max(a1,b1)/2);
            long long tot,cnt=1;
            if(!vis[a1]&&b1%a1!=0){
            tot=a1*b1;
            ans=min(ans,tot);
            continue;
            }
            for(long long j=2;j<=better;j++){
                if(a1%j==0&&b1%j==0){
                    cnt=j;
                }
            }
            long long ans1=a1/cnt*b1/cnt*cnt;
            ans=min(ans,ans1);
        }
        cout<<ans<<endl;
    }
    return 0;
}

