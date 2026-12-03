#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define pb push_back
#define v(x) vector<x>
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int>pii;
int ID,T,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>ID>>T;
    while(T--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        int l=a-b;
        if(l==0){
            cout<<a<<"\n";
        }else if(b/l>=1){
            int t=(b+l-1)/l*l;
            a+=t-b;
            cout<<a*t/l<<"\n";
        }else{
            int t=l;
            for(int i=1;i*i<=l;i++)
                if(l%i==0){
                    if(i>=b) t=min(t,i);
                    if(l/i>=b) t=min(t,l/i);
                }
            a+=t-b;
            cout<<a<<"\n";
        }
    }
    return 0;
}