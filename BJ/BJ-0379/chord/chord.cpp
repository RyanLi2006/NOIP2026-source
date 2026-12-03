#include<bits/stdc++.h>
using namespace std;
const int mn=32000;
long long a,b;
int c,T;
vector<int> pri;
bool npri[32005];
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    npri[1]=true;
    for(int i=2;i<=mn;i++){
        if(!npri[i]) pri.push_back(i);
        for(int j=2;i*j<=mn;j++) npri[i*j]=true;
    }
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        long long cha=abs(a-b);
        if(a>b) swap(a,b);
        if(cha==0 || __gcd(a,b)==a){
            cout<<b<<'\n';
            continue;
        }
        else if(cha==1){
            cout<<a*b<<endl;
            continue;
        }
        int t=0;
        long long gc=cha;
        long long x=a+(gc-(a%gc));
        long long y=b+(gc-(b%gc));
        long long ans=(x*y)/__gcd(x,y);
        if(a%cha==0 && b%cha==0) ans=min(ans,a*b/__gcd(a,b));
        while(gc!=1 && t<pri.size()){
            int z=pri[t];
            while(gc%z==0 && x%z==0 && y%z==0 && gc>=a){
                gc/=z;
                x=a+(gc-(a%gc));
                y=b+(gc-(b%gc));
            }
            t++;
            if(pri[t]>gc) break;
        }
        //cout<<x<<" "<<y<<endl;
        cout<<min((x*y)/__gcd(x,y),ans)<<'\n';
    }
    return 0;
}
