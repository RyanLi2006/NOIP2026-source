#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
constexpr int B=20;

// #define debug(...) fprintf(stderr,__VA_ARGS__)
#define debug(...) void()

void solve(){
    int n,q;
    cin>>n>>q;
    vector<int> a(n),x(n);
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n;i++)cin>>x[i];
    while(q--){
        int b,y,s;
        cin>>b>>y>>s;
        int p=lower_bound(x.begin(),x.end(),y)-x.begin();
        if(p<n)s-=x[p]-y;
        int l=p,r=p,d=1;
        while(s>=0){
            if(p==n||p==-1)break;
            if(l<=p&&p<r);
            else if(b<a[p]){
                d^=1;
            }
            else{
                b+=a[p];
                if(d)r=p+1;
                else l=p;
            }
            if(d){
                p++;
                if(p==n)break;
                if(s>=x[p]-x[p-1])s-=x[p]-x[p-1];
                else break;
            }
            else{
                p--;
                if(p==-1)break;
                if(s>=x[p+1]-x[p])s-=x[p+1]-x[p];
                else break;
            }
        }
        cout<<b<<' ';
    }
    cout<<endl;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int _,T; cin>>_>>T;
    while(T--)solve();
    return 0;
}