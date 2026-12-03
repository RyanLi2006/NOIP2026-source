#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gbs(long long x,long long y){
	long long sum=0;
	if(x>y) swap(x,y);
	while(1){
		sum+=y;
		if(sum%x==0) return sum;
	}
}
bool check(long double midd,long long cz){
    long long jj=floor(cz*midd);
    if(cz*midd==jj){
    	return 1;
	}
	return 0;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>=10&&c<=12){
		while(t--){
			long long x,y,z;
			cin>>x>>y;z=x*y;
			cout<<z<<'\n';
		}
		return 0;
	}
	if(c>=0&&c<=9){
		while(t--){
			long long x,y;cin>>x>>y;
			
			
			if(x>y) swap(x,y);
			if(y-x==1){
				long long z=x*y;
				cout<<z<<'\n';
				continue;
			}long long zx=gbs(x,y);long long sum=zx;
			for(int i=1;;i++){
				if(i+y>=zx) break;
			    long long xx=gbs(x+i,y+i);
			    zx=min(zx,xx); 
			}
			cout<<zx<<'\n';
		}
		return 0;
	}
	if(c>=16&&c<=18){
		while(t--){
			long long x,y;
			cin>>x>>y;
			if(x>y) swap(x,y);
			long long yy=(y/(y-x)+1)*(y-x);
			long long xx=x+(yy-y);
			cout<<gbs(xx,yy)<<'\n';
		}
		return 0;
	}
	while(t--){
		long long x,y;
		cin>>x>>y;
	    long long cz=(y-x);
		long long xx=y/(y-x);
		int summ=0;
		long double l=xx*1.0,r=(xx+1)*1.0;
		long double kk=xx+1;
		if(y%cz==0){
			kk--;
			cout<<gbs(x,y)<<'\n';
			continue;
		}
		while(l<=r){
			if(summ>6) break;
			summ++;
			long double midd=(l+r)/2.0;
			if((midd*cz)>=y){
				r=midd;
				if(check(midd,cz)){
					kk=midd;
				}
			}else{
				l=midd;
			}
			
		}
		long long cj=floor(kk*cz)-y;
		cout<<gbs(x+cj,y+cj)<<'\n';
	}
	return 0;
} 

