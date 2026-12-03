#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
struct mster{
	int k;
	int pos;
}a[N];
int tskid,T,q,cnt[N],n,s[N],stim[N];
bool bj[N];
bool cmp(mster x,mster y){
	return x.pos<y.pos;
}
void sol_tskone(void){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i].k;
	for(int i=1;i<=n;i++)cin>>a[i].pos;
	int k,pos,tim,dir,l,r,now;
	while(q--){
		cin>>k>>pos>>tim;
		l=r=0;
		dir=1;
		for(int i=n;i>=1;i--){
			if(pos>a[i].pos){
				r=i+1;
				break;
			}
		}
		for(int i=1;i<=n;i++)cnt[i]=0;
		l=r-1;
		if(r==n+1){
			cout<<k<<' ';
			continue;
		}
		if(tim<a[r].pos-pos){
			cout<<k<<' ';
			continue;
		}
		tim-=(a[r].pos-pos);
		if(k>=a[r].k){
			k+=a[r].k;
			now=r;
			r++;
		}
		else{
			dir=-1;
			now=r;
		}
		while(tim>0){
			if(dir==1){
				if(r==n+1)break;
				tim-=abs(a[r].pos-a[now].pos);
				if(tim<0)break;
				now=r;
				cnt[r]++;
				if(cnt[r]>2)break;
				if(k>=a[r].k){
					k+=a[r].k;
					r++;
				}
				else dir=-1;
			}
			else{
				if(l==0)break;
				tim-=abs(a[l].pos-a[now].pos);
				if(tim<0)break;
				now=l;
				cnt[l]++;
				if(cnt[l]>2)break;
				if(k>=a[l].k){
					k+=a[l].k;
					l--;
				}
				else dir=1;
			}
		}
		cout<<k<<' ';
	}
	cout<<'\n';
}
inline bool check(int x,int k,int tim){
	if(tim-stim[x]>=0&&s[x-1]+k>=a[x].k)return true;
	return false;
}
void sol_tsktwo(void){
	cin>>n>>q;
	s[0]=0;
	for(int i=1;i<=n;i++)cin>>a[i].k,s[i]=s[i-1]+a[i].k;
	for(int i=1;i<=n;i++)cin>>a[i].pos;
	stim[1]=0;
	for(int i=2;i<=n;i++)stim[i]=stim[i-1]+a[i].pos-a[i-1].pos;
	int k,pos,tim,l,r,mid;
	while(q--){
		cin>>k>>pos>>tim;
		tim-=a[1].pos-pos;
		if(tim<0){
			cout<<k<<' ';
			break;
		}
		l=0;
		r=n+1;
		while(l+1<r){
			mid=l+(r-l)/2;
			if(check(mid,k,tim))l=mid;
			else r=mid;
		}
		cout<<s[l]+k<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>tskid>>T;
	if(tskid>=15&&tskid<=17){
		while(T--){
			sol_tsktwo();
		}
	}
	else{
		while(T--){
			sol_tskone();
		}
	}
	return 0;
}
