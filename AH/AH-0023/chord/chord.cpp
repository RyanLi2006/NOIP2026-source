#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int a,b;
vector<int> p;
void solve(){
    int c=b-a;
    if(!c){
        cout<<a<<endl;
        return ;
    }
    p.clear();
    for(int i=1;i<=sqrt(c);i++){
        if(c%i==0){
            p.push_back(i);
            if(i*i!=c)p.push_back(c/i);
        }
    }
    int ans=a*b/__gcd(a,b);
    if(a<=c){
        int minn=0x3f3f3f3f;
        for(int i=0;i<p.size();i++){
            if(p[i]>=a){
                minn=min(minn,p[i]);
            }
        }
        ans=min(ans,b+minn-a);
    }else{
        if(a%c){
            int tmp=a/c*c+c;
            b+=tmp-a;
            a=tmp;
        }
        ans=min(ans,a*b/__gcd(a,b));
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        solve();
    }
    return 0;
}
//big#Surprise@26
