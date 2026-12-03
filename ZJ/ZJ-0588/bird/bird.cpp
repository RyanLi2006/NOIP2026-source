#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6;
int c,t,n,q,b,y,r,fl,a[N],x[N];
int cnt[N][2],len[N][2],val[N][2],f[2];
void zjl(int now,int k){
	while(cnt[now][k]==0) {
		if(b>=a[now]) {
			if(now>=n||r<=x[now]-y){
				cout<<b<<'\n';
				fl=1;
				return;
			}
			b+=a[now];
			r-=x[now]-y;
			y=x[now];
			now++;
		}
		else {
			f[k]=now;
			r-=abs(x[f[0]]-x[f[1]]);
			k=(k+1)%2;
			zjl(f[k],k);
			if(fl==1) return;
		}
	}
	int fll=0;
	while(b>=a[now]){
		if(r<len[now][k]){
			fll=1;
			break;
		}
		b+=val[now][k];
		r-=len[now][k];
		now+=cnt[now][k];
		if(now>=n) {
			cout<<b<<'\n';
			fl=1;
			return;
		}
	}
	if(fll==1){
		b+=a[now];
		now+=1;
		while(r>=len[now][k]&&now<=n){
			b+=a[now];
			now++;		
		}
		cout<<b<<'\n';
		return;
	}
	else {
		f[k]=now;
		r-=abs(x[f[0]]-x[f[1]]);
		k=(k+1)%2;
		zjl(f[k],k);
		if(fl==1) return;
	}
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int w=1;w<=t;w++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int st=1;
		for(int i=1;i<=n;i++){
			if(a[i]<=2*a[i-1]){
				len[i][0]=len[i-1][0]+x[i]-x[i-1];//如果是单调区间起点,则为整个区间长度,否则为起点到该点的长度
				val[i][0]=val[i-1][0]+a[i];
			}
			else {
				len[st][0]=x[i]-x[st];//到下一个敌人前一格
				val[i][0]=a[i];
				st=i;
			}
			cnt[st][0]++;
		}
		st=n;
		for(int i=n;i>=1;i--){
			if(a[i]<=2*a[i+1]){
				len[i][1]=len[i+1][1]+x[i]-x[i+1];
				val[i][1]=val[i+1][1]+a[i];
			}
			else {
				len[st][1]=x[i]-x[st];
				val[i][1]=a[i];
				st=i;
			}
			cnt[st][1]++;
		}
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			f[0]=lower_bound(x+1,x+n+1,y)-x;
			f[1]=f[0]-1;
			fl=0;
			zjl(f[0],0);//0正1负
		}
	}
	return 0;
}//这是t2正解，没调完，AFO了