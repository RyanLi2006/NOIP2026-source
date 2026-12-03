#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+7;
const ll inf=1e18+7;
ll c,t,n,q;
ll ap[N],a[N],p[N],arr[N];
void sol(ll b,ll y,ll r){
	ll fac=1,pos=-1,cnt=n;
	for(ll i=1;i<=n;i++){
		a[i]=ap[i];
		if(y<p[i]){
			r-=p[i]-y;
			y=p[i];
			pos=i;
			break;
		}
	}
	if(r<0||pos==-1){
		cout << b << " ";
		return ;
	}
	while(r>=0){
		if(pos<1||pos>n||cnt==0)break;
		if(b>=a[pos]){
			b+=a[pos];
			a[pos]=0;
			cnt--;
		}
		else {
			fac*=-1;
			if(b<a[pos+1*fac]||pos+1*fac<1||pos+1*fac>n)break;
		}
		r-=abs(p[pos]-p[pos+1*fac]);
		pos=pos+1*fac;
	}
	cout << b << " ";
	return ;
}
void loveA18526E7(ll b,ll y,ll r){
	ll pre=p[1]-y;
	r-=pre;
	if(r<0){
		cout << b << " ";
		return ;
	}
	for(ll i=1;i<=n;i++){
		if(r<p[i]-p[1]||b+arr[i-1]<a[i]){
			cout << b+arr[i-1] << " ";
			return ;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(ll i=1;i<=n;i++){
			cin >> ap[i];
		}
		for(ll i=1;i<=n;i++){
			cin >> p[i];
		}
		for(ll i=1;i<=q;i++){
			ll b,y,r;
			cin >> b >> y >> r;
			sol(b,y,r);
		}
		cout << "\n";
	}
	return 0;
}
//wo yao jin mi huo xing wei,ccf
//gan jue zi ji hao qu
//kards: YKML#5038 zhao wo ji jian miao~
//xiang nian shi hui hu xi de tong,ta huo zai wo shen shang suo you jiao luo.
//mi ren de xiao lian xi yin shi xian,yong lan de kao zai mo sheng de jian~
//AFO
//zi ji zuo de xuan ze,zi ji cheng dan hou guo
//luogu:YKML
//I love LMK
//T3 T4 bu hui pian fen QAQ
//jiu dao zhe li ba~
