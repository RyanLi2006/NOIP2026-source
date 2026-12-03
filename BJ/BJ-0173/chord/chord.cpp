#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
using namespace std;
const int N=0;
inline void ckmin(int& x,int y){x=min(x,y);}
int _,__,n;
void genshin(){
	int x,y,ans=2e18;
	scanf("%lld%lld",&x,&y);
	vector<int> fac;
	int d=max(x-y,y-x);
	rep(o,1,floor(sqrt(d))) if(d%o==0){
		fac.push_back(o);
		if(d/o!=o) fac.push_back(d/o);
	}
	sort(fac.begin(),fac.end());
	for(int cur:fac){
		int del=(cur-x%cur);
		if(del==cur) del=0;
		ckmin(ans,(x+del)/__gcd(x+del,y+del)*(y+del));
	}
	printf("%lld\n",x==y?x:ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&__,&_);
	while(_--) genshin();
	return 0;
}
/*
Ex Nihilo

I woke up to the fire
A quite world that needed just a little extra light
I reached for burst of colors
Painting over shadows till the black turns into white
Baked a sweet illusion
Raining sugar down to turn the heavy world around
We're living in the moment
Like tomorrow never never ever will arrive

8:39 passed all sample.
*/
