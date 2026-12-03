#include<bits/stdc++.h>
#define ll long long
using namespace std;
const unsigned ll RP=ULONG_LONG_MAX;
ll csd,n,q,T,sum[1000010],qr[1000010],s[1000010],t[1000010],st[25][1000010],ts[25][1000010];
pair<ll,ll> a[1000010];
ll f(ll x,ll gj,ll fx){
	if(fx){
		ll tmp=x+1;
		for(int i=24;i>=0;i--){
			if(tmp+(1<<i)-1<=n&&st[i][tmp]<=gj){
				gj+=sum[tmp+(1<<i)-1]-sum[tmp-1];
				tmp+=(1<<i);
			}
		}
		return tmp-1;
	}
	else{
		ll tmp=x-1;
		for(int i=24;i>=0;i--){
			if(tmp-(1<<i)+1>=1&&ts[i][tmp]<=gj){
				gj+=sum[tmp]-sum[tmp-(1<<i)];
				tmp-=(1<<i);
			}
		}
		return tmp+1;
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	cin>>csd>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].second;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].first;
		}
		for(int i=1;i<=q;i++){
			cin>>s[i]>>qr[i]>>t[i];
			a[n+i]={qr[i],0};
		}
		n+=q;
		sort(a+1,a+n+1);
		//cout<<n<<"\n";
		a[n+1]={1e18,0};
		a[0]={-1e18,0};
		memset(st,-1,sizeof(st));
		memset(ts,-1,sizeof(ts));
		for(int i=1;i<=n;i++){
			st[0][i]=ts[0][i]=a[i].second;
			sum[i]=sum[i-1]+a[i].second;
		}
		for(int i=1;(1<<i)<=n;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]-sum[j+(1<<(i-1))-1]+sum[j-1]);
			}
			for(int j=(1<<i);j<=n;j++){
				ts[i][j]=max(ts[i-1][j],ts[i-1][j-(1<<(i-1))]-sum[j]+sum[j-(1<<(i-1))]);
			}
		}
		/*for(int i=0;(1<<i)<=n;i++){
			for(int j=1;j<=n;j++){
				cout<<st[i][j]<<" ";
			}
			cout<<"\n";
		}
		cout<<"\n";
		for(int i=0;(1<<i)<=n;i++){
			for(int j=1;j<=n;j++){
				cout<<ts[i][j]<<" ";
			}
			cout<<"\n";
		}
		cout<<"\n";*/
		for(int i=1;i<=q;i++){
			ll x=lower_bound(a+1,a+n+1,make_pair(qr[i],0ll))-a;
			ll l=x,r=0,fx=1,now=s[i];
			while(1){
				//ll now=s[i]+sum[r]-sum[l-1];
				//cout<<l<<" "<<r<<" "<<now<<" ";
				if(fx){
					ll p=f(l,now,1);
					//cout<<p<<" ";
					if(p<=r) break;
					if(a[p].first-a[l].first<=t[i]){
						t[i]-=a[p].first-a[l].first;
						r=p;
						now=s[i]+sum[r]-sum[l-1];
						//cout<<"\n";
						if(r==n) break;
					}
					else{
						ll p=upper_bound(a+1,a+n+1,make_pair(a[l].first+t[i],1145141919810ll))-a-1;
						//cout<<p<<"\n";
						r=max(r,p);
						break;
					}
				}
				else{
					ll p=f(r,now,0);
					//cout<<p<<"\n";
					if(p>=l) break;
					if(a[r].first-a[p].first<=t[i]){
						t[i]-=a[r].first-a[p].first;
						l=p;
						now=s[i]+sum[r]-sum[l-1];
						if(l==1) break;
					}
					else{
						ll p=lower_bound(a+1,a+n+1,make_pair(a[r].first-t[i],-1145141919810ll))-a;
						l=min(l,p);
						break;
					}
				}
				fx^=1;
			}
			//cout<<"\n";
			cout<<s[i]+sum[r]-sum[l-1]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
diff brave.out brave4.ans
9178 1
100 1
1 999999967 999999924 999999253 999999229 999999180 999999172 999999399 999999149 999999832 999999877 999999234 999999680 999999667 999999342 999999708 999999790 999999978 999999280 999999577 999999039 999999862 999999463 999999015 999999633 999999738 999999554 999999176 999999578 999999332 999999220 999999683 999999174 999999507 999999870 999999561 999999390 999999499 999999970 999999249 999999694 999999214 999999087 999999617 999999344 999999210 999999222 999999717 999999191 999999033 999999276 999999441 999999491 999999075 999999077 999999414 999999503 999999052 999999704 999999402 999999133 999999786 999999159 999999549 999999368 999999569 999999307 999999578 999999869 999999758 999999491 999999206 999999008 999999805 999999022 999999449 999999879 999999911 999999274 999999145 999999318 999999411 999999787 999999534 999999859 999999151 999999896 999999786 999999939 999999126 999999764 999999765 999999973 999999230 999999015 999999544 999999717 999999448 999999525 1000000000
-400 -393 -391 -383 -377 -372 -370 -364 -359 -354 -346 -339 -337 -329 -325 -320 -315 -312 -310 -308 -302 -296 -288 -281 -274 -271 -267 -260 -258 -255 -247 -243 -240 -237 -231 -224 -218 -214 -208 -204 -200 -194 -190 -185 -180 -178 -170 -165 -159 -151 -146 -143 -138 -134 -126 -120 -116 -112 -107 -101 -98 -90 -84 -78 -70 -65 -62 -55 -51 -45 -43 -40 -35 -32 -25 -22 -17 -15 -8 -5 -2 6 14 20 26 32 35 41 48 54 56 63 66 70 72 74 78 81 86 93
999999145 -149 98
*/
//brave hao nan,dai ma fang zhe li,hui jia zai tiao
//luogu li mei you "lan qi ji"
