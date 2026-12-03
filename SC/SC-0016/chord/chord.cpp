#include<bits/stdc++.h>
using namespace std;
using i64=long long;
template<class T>
void Cmin(T& x,const T& y){ x=(x<y?x:y); }
int main(){
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int sid,T;
    cin>>sid>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a==b) printf("%d\n",a);
        else{
            if(a<b) swap(a,b);
            i64 ans=1e18;
            int d=a-b;
            auto Upd=[&](int g){
                i64 x=(b+g-1)/g*g-b;
                Cmin(ans,1ll*(a+x)*(b+x)/g);
            };
            for(int x=1;1ll*x*x<=d;++x)
                if(d%x==0) Upd(x),Upd(d/x);
            printf("%lld\n",ans);
        }
    }
    fclose(stdin),fclose(stdout);
    return 0;
}