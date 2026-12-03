#include<bits/stdc++.h>
using namespace std;
long long t,a,b,x;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>t>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        b=b-a;
        if(!b){
            cout<<a<<"\n";
            continue;
        }
        long long minn=1e9;
        for(long long c=1;c*c<=b;c++){
            if(b%c==0){
                if(c>=a)minn=min(minn,c);
                if(b/c>=a)minn=min(minn,b/c);
            }
        }
        if(minn!=1e9){
            cout<<b+minn<<"\n";
        }else{
            x=(a-1ll)/b+1ll;
            cout<<b*x*(x+1ll)<<"\n";
        }
    }
    return 0;
}
