#include<bits/stdc++.h>
using namespace std;
long long c,t,n,a[5005],b[5005],h[505][505],dd,g;
long long p;
const int mm=1000000007;
long long m(long long x){
	long long y=1,z=p;
	while(x){
		if(x&1){
			y*=z;
			y%=mm;
		}
		z*=z;
		x>>=1;
	}
	return y;
}
void d(long long c[],int x){
	bool f=1,e;
	for(int i=1;i<=dd;i++){
		e=1;
		for(int j=1;j<=n;j++){
			if(c[j]!=h[i][j]){
				e=0;
				break;
			}
		}
		if(e){
			f=0;
			break;
		}
	}
	if(f){
		int y=0;
		dd++;
		for(int j=1;j<=n;j++){
			y+=c[j];
			h[dd][j]=c[j];
		}
		g+=m(y);
		g%=mm;
	}
	if(x>n||!f){
		return ;
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j>=1;j--){
			for(int k=i;k<=n;k++){
				for(int l=1;l<=n;l++){
					b[l]=c[l];
				}
				for(int l=j;l<=k;l++){
					b[l]=i;
				}
				d(b,x+1);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dd=0;
		g=0;
		d(a,1);
		cout<<g<<endl;
	}
	return 0;
} 
