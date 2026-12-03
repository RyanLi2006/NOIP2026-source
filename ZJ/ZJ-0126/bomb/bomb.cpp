#include<bits/stdc++.h>
#define int long long
using namespace std;
struct no{
	int id,x;
}d[1000010];
int c,T,i,a[1000010],b[1000010],ans[1000010],ma1,ma2,n,q,l,r,t,x,y;
bool cmp(no t,no w){
	return t.x>w.x;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	
	while(T--){
		cin>>n>>q;
		for(i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(i=1;i<n;i++)cin>>x>>y;
		for(i=1;i<=q;i++){
			cin>>d[i].x>>d[i].id;
			d[i].id=i;
		}
		sort(d+1,d+1+q,cmp);
		t=1;ma1=ma2=0;r=n;
		for(l=1;l<=n,l<r;l++){
			while(max(ma2,a[r])<=max(ma1,a[l])&&l<r)ma2=max(ma2,min(a[r]+a[r-1],b[r])),r--;
			while(d[t].x>=r-l&&t<=q)ans[d[t].id]=max(ma1,a[l]),t++;
			ma1=max(ma1,min(a[l]+a[l+1],b[l]));
		}
		t=1;ma1=ma2=0;l=1;
		for(r=n;r>=1,l<r;r--){
			while(max(ma1,a[l])<=max(ma2,a[r])&&l<r)ma1=max(ma1,min(a[l]+a[l+1],b[l])),l++;
			while(d[t].x>=r-l&&t<=q)ans[d[t].id]=min(ans[d[t].id],max(ma2,a[r])),t++;
			ma2=max(ma2,min(a[r]+a[r-1],b[r]));
		}
		for(i=1;i<=q;i++)if(d[i].x>=n)ans[d[i].id]=0;
		for(i=1;i<=q;i++)cout<<ans[i]<<" ";
		cout<<'\n';
	}
	return 0;
}
/*
100+[60,68]+8+0=[168,176] wei he jin nian you zhe me kun nan?
AFOed 2021-2026
gun qu da MO le
qiu ni le gei ge xin jing sheng yi ba
wang zhe rong yao jia qiang mao mi & chang e
*/