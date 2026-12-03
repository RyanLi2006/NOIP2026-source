#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<int>s;
void find(int x){
    s.clear();
    for(int i=1;i<=x/i;i++){
        if(x%i==0){
            s.push_back(i);
            s.push_back(x/i);
        }
    }
}
map<int,int>mp1,mp2;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int t=b-a,g=__gcd(a,b);
        int minl=b/g*a;
        find(t);
        for(int i=0;i<s.size();i++){
            int n=(a+s[i]-1)/s[i];
            int m=t/s[i]+n;
            if(n>0&&m>0&&m*n<minl&&s[i]<minl) minl=min(minl,s[i]*m*n);
        }
        cout<<minl<<"\n";
    }
    return 0;
}
