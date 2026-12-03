#include<bits/stdc++.h>
using namespace std;
long long ans[10000000];

bool cmp(long long a,long long b){
    return a < b;
}

long long A(int a,int b){
    int t = 0;
    for(int i = min(a,b);i > 1;i--){
        if(a%i == 0 && b%i == 0) {
            t = 1;
            return i * A(a/i,b/i);
        }
    }
    if(t == 0) return(a*b);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int o = 0;o < t;o++){
        long long a,b;
        cin>>a>>b;
        if(a-b == 1 || a-b == -1) cout<<a*b<<endl;
        else if(max(a,b) % min(a,b) == 0) cout<<max(a,b)<<endl;
        else if(max(a,b) >= min(a,b)*2) cout<<min(A(a,b),2*(max(a,b)-min(a,b)))<<endl;
        else cout<<A(a,b)<<endl;
    }
    return 0;
}
