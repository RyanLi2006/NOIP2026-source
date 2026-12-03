#include <bits/stdc++.h>
#define int long long
using namespace std;

int C,T,a,b,d0,p0,q0,cnt,cnt1,ans,s[110000],s1[110000];

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> C >> T;
	
	while(T--){
		cin >> a >> b;
		
		if(a>b)  swap(a,b);
		
		d0=b-a;
		
		cnt=cnt1=0;
		
		for (int i=1; i*i<=d0; i++){
			if(i*i==d0)  s[++cnt]=i;
			else if(d0%i==0)  s[++cnt]=i, s1[++cnt1]=d0/i;
		}
		
		ans=a*b;
		
		if(!d0)  ans=a;
		
		for (int i=1; i<=cnt; i++){
			p0=(a-1)/s[i]+1;
			q0=(b-1)/s[i]+1;
			
			ans=min(ans,p0*q0*s[i]);
		}
		
		for (int i=1; i<=cnt1; i++){
			p0=(a-1)/s1[i]+1;
			q0=(b-1)/s1[i]+1;
			
			ans=min(ans,p0*q0*s1[i]);
		}
		
		cout << ans << "\n";
	}
	
	return 0;
}
