#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,c,l[64];
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        memset(l,0,sizeof(l));
        int a,b;
        cin>>a>>b;
        int minn=min(a,b),k=max(a,b)-min(a,b);
        if(k==0) {
            cout<<a<<endl;
            continue;
        }
        if(k==1){
            cout<<a*b<<endl;
            continue;
        }
        if(minn*2>k&&minn<=k){
            cout<<k*2<<endl;
        } else if(minn>k){
            int t=minn/k;
            if(minn%k!=0){
                t++;
            }
            cout<<(t*t+t)*k<<endl;
        } else {
            int t=k,num=0,q=2;
            while(t>1&&q<=sqrt(k)){
                if(t%q==0){
                    t/=q;
                    l[num]=q;
                    num++;
                } else {
                    q++;
                }
            }
            // for(int i=0;i<num;i++){
            //     cout<<l[i]<<' ';
            // }
            // cout<<endl;
            int q1=0,q2=0,ans=1;
            while(q2<num&&q1<=q2){
                // cout<<q1<<' '<<q2<<' '<<ans<<endl;
                ans*=l[q2];
                if(ans*minn>k){
                    int q=q1,ans1=ans;
                    ans/=l[q2];
                    while(q<q2&&ans1*minn>k){
                        ans1/=l[q];
                        q++;
                    }
                    if(ans1>ans&&q<q2){
                        q1=q;
                        ans=ans1;
                    } else break;
                    
                }
                q2++;
            }
            // cout<<ans<<endl;
            cout<<k/ans*(ans+1)<<endl;
        }
    }
    return 0;
}