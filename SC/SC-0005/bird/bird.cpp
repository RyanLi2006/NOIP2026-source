#include<iostream>
#include<cstdio>
#include<set>
#include<array>
#include<vector>
#include<cstring>
#include<cassert>
#include<algorithm>
using std::cin;
using std::cout;
#define db(x...) fprintf(stderr,x)
struct Code {
    Code() {
        freopen("bird.in","r",stdin);
        freopen("bird.out","w",stdout);
        std::ios::sync_with_stdio(0);
        cin.tie(0),cout.tie(0);
    }
    ~Code() {
        cout.flush();
        fclose(stdin);
        fclose(stdout);
    }
} code;
using i64=long long;
const int N=10,Q=1e9+7;
using arr=std::array<int,N>;
int tid,n,p;
i64 pw[N];
std::vector<arr> q;
std::set<arr> f; 
void clr() {
    q.resize(0),f.clear();
}
void slv() {
    cin>>n>>p;
    pw[0]=1;
    for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%Q;
    arr a,b;
    for(int i=1;i<=n;i++) cin>>a[i];
    q.push_back(a);
    f.insert(a);
    for(int i=0;i<(int)q.size();i++) {
        a=q[i];
        for(int x=1;x<=n;x++)
            for(int l=1;l<=x;l++)
                for(int r=x;r<=n;r++) {
                    b=a;
                    for(int t=l;t<=r;t++) b[t]=x;
                    if(!f.count(b)) q.push_back(b),f.insert(b);
                }
    }
    i64 rs=0;
    for(auto a:f) {
        // for(int i=1;i<=n;i++) db("%d%c",a[i]," \n"[i==n]);
        i64 v=1;
        for(int i=1;i<=n;i++) (v*=pw[a[i]])%=Q;
        (rs+=v)%=Q;
    }
    cout<<rs<<'\n';
}
int main() {
    int T; cin>>tid>>T;
    while(T--) slv(),clr();
    return 0;
}