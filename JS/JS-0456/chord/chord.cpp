#include<bits/stdc++.h>
using namespace std;
int c,T;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>T;
    while(T--){
        long long x,y;
        cin>>x>>y;
        vector<long long> v;
        if(x<y) swap(x,y);
        if(x-y==1){ 
            cout<<x*y<<"\n";
            continue;
        }
        for(long long i=x,j=y;i<=(2*x-y);i++,j++){
            v.push_back(i*j/__gcd(i,j));
        }
        sort(v.begin(),v.end());
        cout<<v[0]<<"\n";
    }
}
