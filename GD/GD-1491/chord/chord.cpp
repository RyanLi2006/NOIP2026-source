#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int gcd1(int a,int b){
    if(b==0) return a;
    return gcd1(b,a%b);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
     freopen("chord.in","r",stdin);
     freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int x,y;
        cin>>x>>y;
        if(x==y){
            cout<<x<<"\n";
            continue;
        }
        if(x<y) swap(x,y);
        int ans=x*y,d=x-y;
        for(int i=1;i*i<=d;i++){
            if(d%i==0){
                int cmp1=((y+i-1)/i*i),cmp2=((y+(d/i)-1)/(d/i)*(d/i));
                if(cmp1>=y) ans=min(ans,cmp1/gcd1(cmp1,d)*(cmp1+d));
                if(cmp2>=y) ans=min(ans,cmp2/gcd1(cmp2,d)*(cmp2+d));
            } 
        }
        cout<<ans<<"\n";
    }
    return 0;
}
