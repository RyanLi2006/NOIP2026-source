#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,d,ans;
vector<int> vp;
int bf(int x,int y){
    if(x%y==0)return x/y;
    return x/y+1;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--){
        ans=3e18;vp.clear();
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a<b)swap(a,b);
        d=a-b;
        for(int i=1;i*i<=d;i++){
            if(d%i==0){
                vp.push_back(i);
                if(d/i!=i)vp.push_back(d/i);
            }
        }
        sort(vp.begin(),vp.end());
        for(int i=0;i<vp.size();i++){
            int c=vp[i],sc=bf(a,c);
            ans=min(ans,c*sc*(sc-d/c));
        }printf("%lld\n",ans);
    }
    return 0;
}
