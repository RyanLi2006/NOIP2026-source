#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
    return b?gcd(b,a%b):a;
}
signed main(){
	if(true){
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
	}
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    for(int _  = 1;_<=t;++_){
        int a,b,ans;
        cin>>a>>b;
        if(a<b) swap(a,b);
        ans=a/gcd(a,b)*b;
        for (int i = 1;i<=(a-b)/i;++i){
            if((a-b)%i) continue;
            int j = (a-b)/i;
            int ar1 = (a+i-1)/i*i, br1 = b+(ar1-a);
            int ar2 = (a+j-1)/j*j, br2 = b+(ar2-a);
            int br3 = (b+i-1)/i*i,ar3=a+(br3-b);
            int br4 = (b+j-1)/j*j,ar4=a+(br4-b);
            ans=min({ans,
            ar1/gcd(ar1,a-b)*br1,
            ar2/gcd(ar2,a-b)*br2,
            ar3/gcd(ar3,a-b)*br3,
            ar4/gcd(ar4,a-b)*br4,
            });
        }
        cout<<ans<<endl;

    }
	return 0;
}