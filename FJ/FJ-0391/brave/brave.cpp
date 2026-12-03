#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long ans,rt,st,stt;//stt为所在坐标 
long long  a[500005],b[500005];
int findst(int l,int r){
	int mid=(l+r)/2;
	if(mid==l) return r;
	if(b[mid]>st) return findst(l,mid);
	else if(b[mid]<st) return findst(mid,r);
	else return mid; 
	return 1;
}
int main(){
	freopen("brave.in","r",stdin);//注释要删！！
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++) scanf("%lld",&a[j]);
		for(int j=1;j<=n;j++) scanf("%lld",&b[j]);
		for(int j=1;j<=q;j++){
			long long ll,rr;
			bool mian=1,llzt=0,rrzt=0,sc=0;
			scanf("%lld %lld %lld",&ans,&st,&rt);
			if(st>b[n]){
				cout<<ans<<" ";
				continue;
			}
			if(st<b[1]) stt=1;
			else stt=findst(1,n);
			ll=stt-1,rr=stt;
			rt-=b[stt]-st;
			while(rt>=0&&stt>=0){
				//cout<<rt<<' '<<stt<<endl;
				if(stt<b[1]||stt>b[n]){
					cout<<ans<<" ";
					sc=1;
					break;
				}
				if(mian){
					if(ans>=a[stt]){
						ans+=a[stt];
						if(rt==0) {
							cout<<ans<<' ';
							sc=1;
						}
						rt-=b[stt+1]-b[stt];
						stt++,rrzt=0;
					}else{
						if(rrzt||ll==0) {
							cout<<ans<<" ";
							sc=1;
							break;
						}
						rrzt=1,mian=0;
						rr=stt,rt-=b[rr]-b[ll];
						stt=ll;
					}
				}
				else{
					if(ans>=a[stt]){
						ans+=a[stt];
						stt--,llzt=0;
						if(rt==0) {
							cout<<ans<<' ';
							sc=1;
						}
						rt-=b[stt+1]-b[stt];
					}else{
						if(llzt||rr==n) {
							cout<<ans<<" ";
							sc=1;
							break;
						}
						llzt=1,mian=1;
						ll=stt,rt-=b[rr]-b[ll];
						stt=rr;
					}
				}
			}
			if(!sc) cout<<ans<<" ";
		} 
		cout<<endl;
	} 
	return 0;
}
//顺顺利利
//ALL FOR SHUN
//NOIP/NGOI rp++
//10:36-12:18
