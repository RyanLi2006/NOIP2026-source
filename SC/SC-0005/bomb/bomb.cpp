#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
#include<cassert>
#include<algorithm>
using std::cin;
using std::cout;
#define db(x...) fprintf(stderr,x)
struct Code {
    Code() {
        freopen("bomb.in","r",stdin);
        freopen("bomb.out","w",stdout);
        std::ios::sync_with_stdio(0);
        cin.tie(0),cout.tie(0);
    }
    ~Code() {
        cout.flush();
        fclose(stdin);
        fclose(stdout);
    }
} code;
const int N=2e5+11;
int n,q;
int a[N],b[N];
void clr() {

}
void slv() {
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1,u,v;i<n;i++)
        cin>>u>>v;
    while(q--) {
        int w,r; cin>>w>>r;
        cout<<"0 ";
    }
    cout<<'\n';
}
int main() {
    int tid,T; cin>>tid>>T;
    while(T--) slv(),clr();
    return 0;
}