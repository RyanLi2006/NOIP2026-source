#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,bp,ans,num;
int g[5005];
void get_biggest_pri(int m){
	for(int i=1;i*i<=m;i++){
		if(m%i!=0)	continue;
		int yz=m/i;
		num++;
		g[num]=yz;
		num++;
		g[num]=i;
	}
}
int cal(int xx){
	if(xx%bp==0)	return xx;
	return (xx/bp+1)*bp;
}
int gcd(int aa,int bb){
	if(aa<bb)	swap(aa,bb);
	if(bb==0)	return aa;
	return gcd(bb,aa%bb);
}
int lcm(int aa,int bb){
	int ret=aa/gcd(aa,bb)*bb;
	return ret;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		num=0;
		ans=1e18+5;
		cin>>a>>b;
		if(a>b)	swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}	
		if(a==b-1){
			cout<<a*b<<endl;
			continue;
		}
		int x=b-a;
		get_biggest_pri(x);
		for(int i=1;i<=num;i++){
			bp=g[i];
			int mm=cal(a),nn=cal(b);
			ans=min(ans,lcm(mm,nn));
		}
		cout<<ans<<endl;
	}
	return 0;
} 

