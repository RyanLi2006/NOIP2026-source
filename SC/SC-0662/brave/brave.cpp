#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=0x3f3f3f3f3f3f3f3f;
int a[500005],b[500005];
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;
	cin>>T>>T;
	while(T--){
//		memset(a,0,sizeof(a)),memset(b,0,sizeof(b));
		int n,q;
		cin>>n>>q;
		a[n+1]=0;
		b[n+1]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		while(q--){
			int ans,pos,t,to=1;
			cin>>ans>>pos>>t;
			int tmp=lower_bound(b+1,b+n+1,pos)-b,l=tmp,r=tmp-1;
			while(true){
				int beg=(to?r+1:l-1),op=(to<<1)-1;
				for(int i=beg;i>0&&i<=n;i+=op){
//cerr<<'!';
					t-=abs(b[i]-pos);
					if(t<0)break;
					pos=b[i];
					if(a[i]>ans){
						to=!to;
						break;
					}
					ans+=a[i];
					if(to)r++;
					else l--;
					if(t<=0)break;
				}
//cerr<<"rlpos:";
//cerr<<r<<' '<<l<<' '<<pos<<'\n';
				if(t<=0)break;
				if(l==1&&(!to))break;
				if(r==n&&to)break;
				if(a[r+1]>ans&&a[l-1]>ans)break;
			}
//cerr<<"我是答案我是答案:";
			cout<<ans;
			if(q!=0)cout<<' ';
//cerr<<'\n';
		}
		cout<<'\n';
	}
	return 0;
}
/*
freeopen("brave.in","r",stdin);
freeopen("brave.in","r",stdout);
freeopen("brave.in","w",stdin);
freeopen("brave.in","w",stdout);
freeopen("brave.out","r",stdin);
freeopen("brave.out","r",stdout);
freeopen("brave.out","w",stdin);
freeopen("brave.out","w",stdout);
freopen("brave.in","r",stdin);
freopen("brave.in","r",stdout);
freopen("brave.in","w",stdin);
freopen("brave.in","w",stdout);
freopen("brave.out","r",stdin);
freopen("brave.out","r",stdout);
freopen("brave.out","w",stdin);
freopen("brave.out","w",stdout);
//freeopen("brave.in","r",stdin);
//freeopen("brave.in","r",stdout);
//freeopen("brave.in","w",stdin);
//freeopen("brave.in","w",stdout);
//freeopen("brave.out","r",stdin);
//freeopen("brave.out","r",stdout);
//freeopen("brave.out","w",stdin);
//freeopen("brave.out","w",stdout);
//freopen("brave.in","r",stdin);
//freopen("brave.in","r",stdout);
//freopen("brave.in","w",stdin);
//freopen("brave.in","w",stdout);
//freopen("brave.out","r",stdin);
//freopen("brave.out","r",stdout);
//freopen("brave.out","w",stdin);
//freopen("brave.out","w",stdout);
*/