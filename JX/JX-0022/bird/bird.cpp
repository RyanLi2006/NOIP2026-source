#include<bits/stdc++.h>
using namespace std;
const int M=1e9+7;
int qpow(int a,int b){
    long long res=1,d=a;
    for(;b;b>>=1){
        if(b&1)res=res*d%M;
        d=d*d%M;
    }
    return res;
}
int mod(int x){
    return x<0?x+M:x>=M?x-M:x;
}
vector<int> p;
map<vector<int> ,bool> mem;
queue<vector<int> > q;
int c,t,n,pp,a[N];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>pp;
        for(int i=1;i<=n;i++)p.push_back(a[i]);
        mem[p]=1;
        q.push(p);
        int res=0;
        while(q.size()){
            vector<int> f=q.front(); q.pop();
            int s=0;
            for(int x:f)s+=x;
            res=mod(res+qpow(pp,s));
            for(int l=1;l<=n;l++){
                for(int r=l;r<=n;r++){
                    for(int x=l;x<=r;x++){
                        vector<int> tmp;
                        for(int i=1;i<=n;i++){
                            if(i<l||i>r)tmp.push_back(f[i-1]);
                            else tmp.push_back(x);
                        }
                        if(mem.find(tmp)==mem.end()){
                            mem[tmp]=1;
                            q.push(tmp);
                        }
                    }
                }
            }
        }
        cout<<res<<"\n";
    }
    return 0;
}