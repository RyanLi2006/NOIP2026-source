#include<bits/stdc++.h>
#define LL long long
using namespace std;
LL c,n,t,q,x,a[500005],ans,shibai;
LL ti,attack,b[1000005];
inline LL rd(){
	char ch=getchar();
	LL a=0,b=1;
	if (ch=='-') b=-1;
	else a=ch-48;
	while (1){
		ch=getchar();
		if (ch<48||ch>58) break;
		a=a*10+(ch-48);
	}
	return a*b; 
}
struct sss{
	LL x,a;
}s[500005];
//bool cmp(sss aa,sss bb){
//	return aa.x<bb.x;
//}
void solve(){
	n=rd();q=rd();
	for (int i=1;i<=n;++i) s[i].a=rd();
	for (int i=1;i<=n;++i) s[i].x=rd();
	while (q--){
	    shibai=0;
		attack=rd();x=rd();ti=rd();
		LL l=1,r=n;
		while (l<=r){
			LL mid=(l+r)>>1;
			if (s[mid].x>x) ans=mid,r=mid-1;
			else l=mid+1;
		}
		if (x>s[n].x){
			cout<<attack<<" ";
			continue;
		}
//		cout<<attack<<"\n";
//		cout<<ans<<"\n\n";
		LL zuo=ans-1,you=ans;
		bool fanxiang=true;
		while (1){
			if (shibai==2) break;
			if (fanxiang){
				ti=ti-(s[you].x-x);
				if (ti<0) break;
				if (s[you].a>attack){
					fanxiang=!fanxiang;
					x=s[you].x;
					shibai++;
				}
				else{
					attack+=s[you].a;
					x=s[you].x;
					if (you>=n){
						break;
					}
					you++;
					shibai=0;
				}
			}
			else{
				ti=ti-(x-s[zuo].x);
				if (ti<0) break;
				if (s[zuo].a>attack){
					fanxiang=!fanxiang;
					x=s[zuo].x;
					shibai++;
				}
				else{
					attack+=s[zuo].a;
					x=s[zuo].x;
					if (zuo<=1){
						break;
					}
					zuo--;
					shibai=0;
				}
			}
		}
		cout<<attack<<" ";
	}
	cout<<"\n";
}
void solve1(){
	n=rd();q=rd();
	for (int i=1;i<=n;++i) s[i].a=rd(),b[i]=b[i-1]+s[i].a;
	for (int i=1;i<=n;++i) s[i].x=rd();
	LL jian=0;
	for (int i=1;i<=n;++i){
		a[i]=max(a[i-1],s[i].a-jian);
		jian+=s[i].a;
	}
	s[0].x=-1e18;
	while (q--){
		attack=rd();x=rd();ti=rd();
		LL l=0,r=n,k=ti+x;
		while (l<=r){
			LL mid=(l+r)>>1;
			if (s[mid].x<=k) ans=mid,l=mid+1;
			else r=mid-1; 
		}
		l=0,r=ans;
		while (l<=r){
			LL mid=(l+r)>>1;
			if (a[mid]<=attack) ans=mid,l=mid+1;
			else r=mid-1;
		}
		cout<<attack+b[ans]<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd();t=rd();
	if (c<=19&&c>=18){
		while (t--) solve1();
		return 0;
	}
		while (t--) solve();
		return 0;
	return 0;
}              
