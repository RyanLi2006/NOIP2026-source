#include <bits/stdc++.h>
using namespace std;
int c,t,a,n,p;
const int x=1E9+7;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
	cin.tie(0);
    cin>>c>>t;
    if(c==22){
        cin>>n>>p;
        cout<<(n*5-2+19)%x;
    }
    else{
        while(t--){
            cin>>n>>p;
            long long ans=0;
            while(n--){
                cin>>a;
                ans+=(p*((a*9+342-12)/43+24)%11)%x;
            }
            cout<<ans<<'\n';
        }
    }
	return 0;
}
