#include<bits/stdc++.h>
#define ll long long
using namespace std;
int _;
ll ans,a,b,c,x,y;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>_>>_;
    while(_--){
        cin>>a>>b;ans=1e18;
        if(b>a)swap(a,b);
        if(a==b){
            cout<<a<<"\n";continue;
        }
        c=a-b;
        for(int i=1;i<=c/i;i++)
        {
            if(c%i==0){
                x=(b+i-1)/i*i;y=x-b;
                ans=min(ans,(a+y)*(b+y)/i);
                if(c/i!=i){
                	x=(b+c/i-1)/(c/i)*(c/i);y=x-b;
                    ans=min(ans,(a+y)*(b+y)/(c/i));
				}
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
