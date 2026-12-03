#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5005];
array<long long,7>zhuan;
map<array<long long,7>,long long>mp;
const long long mod=1000000007;
inline long long pw(long long d,long long z){
    if(z==0)return 1;
    long long t=pw(d,z/2);
    t=t*t%mod;
    if((z&1))t=t*d%mod;
    return t;
}
queue<array<long long,7>>q;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        if(n<=6){
            long long ans=0,sum=0;
            for(int i=1;i<=n;i++){
                zhuan[i]=a[i];
                sum+=a[i];
            }
            ans=pw(p,sum);
            mp.clear();
            mp[zhuan]=1;
            q.push(zhuan);
            while(!q.empty()){
                array<long long,7> now=q.front(),pst=now;
                q.pop();
                for(int i=1;i<=n;i++){
                    for(int l=i;l>=1;l--){
                        for(int k=1;k<=n;k++)pst[k]=now[k];
                        for(int k=l;k<=i;k++)pst[k]=i;
                        for(int r=i;r<=n;r++){
                            pst[r]=i;
                            if(!mp[pst]){
                                mp[pst]=1;
                                long long sum=0;
                                for(int k=1;k<=n;k++){
                                    sum+=pst[k];
                                }
                                ans=ans+pw(p,sum);
                                q.push(pst);
                            }
                        }
                    }
                }
            }
            printf("%lld\n",ans%mod);
        }
    }
}