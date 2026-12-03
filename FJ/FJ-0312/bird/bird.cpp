#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[5005];
ll ans;
unordered_map<int,int> m;

ll ksm(ll base,ll x){
	ll sum=1;
	while(x){
		if(x&1){
			sum*=base;
			sum%=mod;
		}
		base*=base;
		base%=mod;
		x>>=1;
	}
	return sum;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		ans=0;
		cin >> n >> p;
		for(int i=1;i<=n;i++) cin >> a[i];
		if(n==1){
			ans+=ksm(p,1);ans%=mod;
			if(a[1]!=1) ans+=ksm(p,a[1]); ans%=mod;
		}
		if(n==2){
			int f1=0,f2=0;
			ans+=ksm(p,2); ans%=mod;
			ans+=ksm(p,3); ans%=mod;
			ans+=ksm(p,4); ans%=mod;
			if(a[1]>2||a[1]==0) ans+=ksm(p,a[1]+2),f1=1; ans%=mod;
			if(a[2]>2||a[2]==0) ans+=ksm(p,1+a[2]),f2=1; ans%=mod;
			if(f1&&f2) ans+=ksm(p,a[1]+a[2]); ans%=mod;
		}
		if(n==3){
			m[111]=1;m[222]=1;m[333]=1;m[122]=1;m[112]=1;m[113]=1;
			m[133]=1;m[223]=1;m[233]=1;m[322]=1;m[123]=1;m[323]=1;
			m[221]=1;m[121]=1;
			ans+=ksm(p,3); ans%=mod;
			ans+=ksm(p,4)*2; ans%=mod;
			ans+=ksm(p,5)*3; ans%=mod;
			ans+=ksm(p,6)*2; ans%=mod;
			ans+=ksm(p,7)*3; ans%=mod;
			ans+=ksm(p,8)*2; ans%=mod;
			ans+=ksm(p,9); ans%=mod;
			if(!m[a[1]*100+a[2]*10+a[3]]) ans+=ksm(p,a[1]+a[2]+a[3]); ans%=mod;
			if(!m[100+a[2]*10+a[3]]) ans+=ksm(p,1+a[2]+a[3]); ans%=mod;
			if(!m[a[1]*100+20+a[3]]) ans+=ksm(p,a[1]+2+a[3]); ans%=mod;
			if(!m[a[1]*100+a[2]*10+3]) ans+=ksm(p,a[1]+a[2]+3); ans%=mod;
			if(!m[110+a[3]]) ans+=ksm(p,2+a[3]); ans%=mod;
			if(!m[220+a[3]]) ans+=ksm(p,4+a[3]); ans%=mod;
			if(!m[a[1]*100+22]) ans+=ksm(p,4+a[1]); ans%=mod;
			if(!m[a[1]*100+33]) ans+=ksm(p,6+a[1]); ans%=mod;
			if(!m[120+a[3]]) ans+=ksm(p,3+a[3]); ans%=mod;
			if(!m[103+a[2]*10]) ans+=ksm(p,4+a[2]); ans%=mod;
			if(!m[a[1]*100+23]) ans+=ksm(p,5+a[1]); ans%=mod;
		}
		cout << ans << endl;
	}
	return 0;
}
/*
Ò»
x
1 
¶þ
x y
1 y
1 1 = 2
x 2
2 2 = 4
1 2 = 3
Èý 
x y z = c1
1 y z = b1
1 1 z = a1
1 1 1 = 3
x 2 z = b1
2 2 z = a1
x 2 2 = a1
2 2 2 = 6
x y 3 = b1
x 3 3 = a1
3 3 3 = 9
1 2 z = a1
1 2 2 = 5
1 1 2 = 4
1 1 3 = 5
1 y 3 = a1
1 3 3 = 7
x 2 3 = a1
2 2 3 = 7
2 3 3 = 8
3 2 2 = 7
1 2 3 = 6
3 2 3 = 8
2 2 1 = 5
1 2 1 = 4
*/
