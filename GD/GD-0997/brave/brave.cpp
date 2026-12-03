#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],x[500010];
long long b[500010],y[500010],r[500010];
long long yuchuli1[100000010],yuchuli2[100000010];
int sove1(int i){
	int qian,hou,mian=1;long long t=0;
	if(x[n]<y[i]){
		return b[i];
	}
	if(y[i]<=0){
		hou=yuchuli1[y[i]];qian=hou-1;
	}
	else{
		hou=yuchuli2[y[i]];qian=hou-1;
	}
	while(t<r[i]){
		if(mian==1){
			t=t+x[hou]-y[i];
			if(t>r[i]){
				break;
			}
			if(b[i]>=a[hou]){
				y[i]=x[hou];
				b[i]+=a[hou];hou++;
				if(hou==n+1){
					return b[i];
				}
			}
			else mian=0;
		}
		else {
			t=t-x[qian]+y[i];
			if(t>r[i]){
				break;
			}
			if(b[i]>=a[qian]){
				y[i]=x[qian];
				b[i]+=a[qian];qian--;
				if(qian==0){
					return b[i];
				}
			}
			else{
				mian=1;
				if(b[i]<a[qian]&&b[i]<a[hou]){
					break;
				}
			}
		}
	}
	return b[i];
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t>0){
		t--;
		cin>>n>>q;
		for(int ii=1;ii<=n;ii++){
			cin>>a[ii];
		}
		for(int ii=1;ii<=n;ii++){
			cin>>x[ii];
		}
		if(x[1]<0){
			int nnum=1;
			for(int ii=0-x[1];ii>=0;ii--){
				if(ii<(0-x[nnum])){
					nnum++;
				}
				yuchuli1[ii]=nnum;
			}
		}
		if(x[n]>0){
			int nnum=1;
			for(int ii=1;ii<=x[n];ii++){
				while(x[nnum]<ii){
					nnum++;
				}
				yuchuli2[ii]=nnum;
			}
		}
		for(int ii=1;ii<=q;ii++){
			cin>>b[ii]>>y[ii]>>r[ii];
		}
		for(int ii=1;ii<=q;ii++){
			cout<<sove1(ii)<<" ";
		}
		for(int ii=1;ii<=n;ii++){
			a[ii]=x[ii]=0;
		}
		for(int ii=1;ii<=q;ii++){
			b[ii]=y[ii]=r[ii]=0;
		}
		for(int ii=0;ii<(0-x[1]);ii++){
			yuchuli1[ii]=0;
		}
		for(int ii=0;ii<x[n];ii++){
			yuchuli2[ii]=0;
		}
		cout<<endl;
	}
} 
