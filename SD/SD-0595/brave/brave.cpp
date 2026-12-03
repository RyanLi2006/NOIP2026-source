#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,le,ri,xz,fx=1;
long long gj[100100],zb[100100],gjl[100100],sj[100100],wz[100100];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(long long i=0;i<t;i++){
	cin>>n>>q;
	for(long long j=0;j<n;j++)cin>>gj[j];
	for(long long j=0;j<n;j++)cin>>zb[j];
	for(long long j=0;j<q;j++)cin>>gjl[j]>>wz[j]>>sj[j];
	for(long long j=0;j<q;j++){
		for(long long k=0;k<n;k++)
		if(zb[k]<wz[j]&&zb[k+1]>wz[j]){le=k;ri=k+1;break;}
		else if(zb[0]>wz[j]){
			le=-1;}
			else ri=n;
			fx=1;
		while(sj[j]>=0){
		if(fx==-1){
	if(sj[j]>=wz[j]-zb[le]){
		if(gjl[j]>=gj[le]){
			gjl[j]+=gj[le];
			sj[j]-=(wz[j]-zb[le]);
			wz[j]=zb[le];le-=1;
			}
		else{sj[j]-=(wz[j]-zb[le]);
			wz[j]=zb[le];
			fx=1;}
			}
			else break;
	}
		if(fx==1){
	if(gjl[j]<gj[ri]&&gjl[j]<gj[le])
	sj[j]=0;
	if(sj[j]>=zb[ri]-wz[j]){
		if(gjl[j]>=gj[ri]){
			gjl[j]+=gj[ri];
			sj[j]-=(zb[ri]-wz[j]);
			wz[j]=zb[ri];ri+=1;
			}
		else{sj[j]-=(zb[ri]-wz[j]);
			wz[j]=zb[ri];
			fx=-1;}
			}
			else break;
		}
		if(le<0&&fx==-1)
		break;
		if(ri>=n&&fx==1)
		break;
	}
	}for(long long j=0;j<q;j++)
	cout<<gjl[j]<<" ";
	cout<<endl;
	}
	return 0;
}
