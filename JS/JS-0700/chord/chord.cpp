#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int x,int y){
    if(x==0&&y==0)return 1;
    return __gcd(x,y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int x,y;
        cin>>x>>y;
        if(x>y)swap(x,y);
        int ch=y-x,ans=x*y/__gcd(x,y);
        for(int i=1;i*i<=ch;i++){
            if(ch%i==0){
                int xx=1ll*(i)*(i+ch)/gcd(i,ch);
                if(i>=x)ans=min(ans,xx);
                int yy=1ll*(ch/i)*((ch/i)+ch)/gcd((ch/i),ch);
                if(ch/i>=x)ans=min(ans,yy);
            }
        }
        int tmp;
        if(ch){
            tmp=x/ch;
            if(x%ch)tmp++;
            ans=min(ans,1ll*tmp*ch*(tmp*ch+ch)/gcd(tmp*ch,ch));
        }
        printf("%ld\n",ans);
    }
    return 0;
}
/*
3 8
a a+5
gcd(a,a+5)=gcd(a+5,a)
          =gcd(a,5)
a*(a+5)/gcd(a,5)
*/
