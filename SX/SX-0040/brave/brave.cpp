#include <bits/stdc++.h>
using namespace std;
constexpr int N=500005;
using ll=long long;
int n,q,tot;
ll b,y,r;
ll a[N],ca[N],x[N],cx[N];
char ssppp[]="%AABAAA###BBB##CCCDD######";
ll tmp1[N],mp2[N],s[N];
#define abs(x) ((x)>0?(x):-(x))
inline ll dxs(ll x1,ll s2){
	return abs(x1-x[s2]);
}
inline ll dss(ll s1,ll s2){
	return abs(x[s1]-x[s2]);
}
#define elif else if
ll solve(char sp,ll mst){
	if(sp=='A'){
		r-=dxs(y,mst+1);
		y=mst+1;
		if(r<0)return b;
		ll dre=1;
		while(1){
			if(b>=a[y]){
				b+=a[y];
			}
			else dre=-dre;
			r-=dss(y,y+dre);
			if(r<0ll)return b;
			y+=dre;
		}
	}
	elif(sp=='B'){
		r-=dxs(y,mst+1);
		y=mst+1;
		if(r<0)return b;
		ll dre=1;
		while(1){
			if(b>=30){
				if(dre>0){
					ll mj=lower_bound(cx+1,cx+n+1,y+r)-cx;
					b+=ca[mj]-ca[y];
					return b;
				}
			}
			if(b>=a[y]){
				b+=a[y];
			}
			else dre=-dre;
			r-=dss(y,y+dre);
			if(r<0ll)return b;
			y+=dre;
		}
	}
	elif(sp=='C'){
		
	return b;
	}
	return b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
	int T_N_,T_C;cin>>T_N_>>T_C;
	
	while(T_C--){
		memset(a,0x3f,sizeof a);
		memset(x,0x3f,sizeof x);
		cin>>n>>q;
		ca[0]=cx[0]=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			ca[i]=ca[i-1]+a[i];
		}
		a[0]=a[n+1]=LLONG_MAX;
		for(int i=1;i<=n;++i){
			cin>>x[i];
			tmp1[i]=x[i];
			cx[i]=cx[i-1]+x[i];
		}
		/*lisanhua*/
		sort(tmp1+1,tmp1+n+1);
		tot=unique(tmp1+1,tmp1+n+1)-tmp1-1;
    	int j=1;
    	for(int i=1;i<=tot;++i){
    		mp2[i]=tmp1[j];
    		while(tmp1[++j]==mp2[i]);
		}
		for(int i=1;i<=n;++i){
			s[i]=lower_bound(mp2+1,mp2+tot+1,x[i])-mp2;
		}
		/* */
//		if(T_N_==0)T_N_=4;
		for(int i=1;i<=q;++i){
			cin>>b>>y>>r;//attack,position,time
			ll mst=lower_bound(x+1,x+n+1,y)-x-1;//between mst ans mst+1
			if(b<a[mst]&&b<a[mst+1]){
				cout<<b<<' ';
			}
			else cout<<solve(ssppp[T_N_],mst)<<' ';//36pts
		}
		cout<<'\n';
	}
	return 0;
}
