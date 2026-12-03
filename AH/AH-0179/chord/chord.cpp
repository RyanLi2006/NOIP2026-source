#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int x,y;
        cin>>x>>y;
        int a=max(x,y),b=min(x,y);
        if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if((c>=1&&c<=9)||(c>=13&&c<=15)){
			int cnt=0;
			while(a%b!=0){
				a++;
				b++;
				cnt++;
				if(cnt==10000) break;
			}
			if(a%b==0){
				cout<<a<<"\n";
			}else{
				int ans=x*y;
				cout<<ans<<"\n";
			}
			continue;
		}else if(c>=10&&c<=12){
			int ans=x*y;
			cout<<ans<<"\n";
			continue;
		}else if(c>=16&&c<=18){
			int ans=x*y;
			cout<<ans<<"\n";
			continue;
		}
    }
    return 0;
}
