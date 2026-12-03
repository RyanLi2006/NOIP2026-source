//SN-0100 付悦衡 西安滨河学校 
#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500007],x[500007],b[500007],y[500007],r[500007],xx[500007],s[500007],mm[500007],mid,rr,ll;
long long qq(long long aa,long long aab,long long bb,long long cc,bool tf){
//	cout<<aa<<' '<<aab<<' '<<tf<<endl;
	if(tf){
		if(aa==n+1) return bb;
		for(long long i=aa;i<=n;i++){
			if(cc-xx[i]+xx[aa]<0) return bb+mm[i-1]-mm[aa-1];
			if(mm[i]-mm[aa]+bb<a[i]){
				return qq(i,aab,bb+mm[i-1]-mm[aa-1],cc-xx[i]*2+xx[aa]+xx[aab],0);
			}
		}
		return bb+mm[n]-mm[aa-1];
	}
	else{
		if(aab==0) return bb;
		for(long long i=aab;i>0;i--){
			if(cc+xx[i]-xx[aab]<0) return bb-mm[i]+mm[aab];
			if(mm[aab]-mm[i]+bb<a[i]){
				return qq(aa,i,bb-mm[i]+mm[aab],cc+xx[i]*2-xx[aa]-xx[aab],1);
			}
		}
		return bb+mm[aab];	
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			mm[i]=mm[i-1]+a[i];
		}
		for(long long i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			xx[i]=x[i]-x[1];
		}
		for(long long i=1;i<=q;i++){
			scanf("%lld",&b[i]);
			scanf("%lld",&y[i]);
			scanf("%lld",&r[i]);
			y[i]=y[i]-x[1];
		}
		for(long long i=1;i<=q;i++){
			ll=1,rr=n;
			if(y[i]>xx[n]){
				s[i]=n+1;
				continue;
			}
			if(y[i]<xx[1]){
				s[i]=0;
				continue;
			}			
			while(ll!=rr){
				mid=(ll+rr)/2;
//				cout<<y[i]<<endl;
				if(xx[mid]>=y[i]) rr=mid;
				else ll=mid+1;
			}
			s[i]=ll;
		}
//		for(int i=1;i<=q;i++){
//			cout<<s[i]<<endl;
//		}
//		cout<<1<<endl;
		for(long long i=1;i<=q;i++){
			ll=s[i]-1,rr=s[i];
			if(r[i]>=10000) r[i]%=xx[n]*xx[n];
			cout<<qq(rr,ll,b[i],r[i]-xx[s[i]]+y[i],1)<<' ';
		}
		cout<<endl;
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000

