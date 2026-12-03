#include<bits/stdc++.h>
using namespace std;
#define int long long
int xc(int s,int m){//辗转相除,求最大公约数,s>=m 

	int q=s/m;
	int y=s%m;
	if(y==0){
		return m;
	}else{
		return xc(m,y);
	}
}
int gb(int a,int b,int gy){//gy=xc(a,b);最小公倍 
	int l=a/gy;
	int r=b/gy;
	int hz=xc(l,r);
	if(hz==1){
		return l*r*gy;
	}else{
		b/=hz;
		return gb(a,b,gy);
	}
}
bool hz(int a,int b){//是否互质 
	if(xc(a,b)==1){
		return 1;
	}else{
		return 0;
	}
}
void solve(){
	int a,b;
	cin>>a>>b;
	int s=max(a,b);//s>=m
	int m=min(a,b);
	if(s==0 || m==0){
		s++,m++;
	}
	int c=s-m;//c:差 
	if(c==0){
		cout<<s<<'\n';
	} else{
		if(c<m){
			cout<<gb(s,m,xc(s,m))<<'\n';
		}else{
			int bj=s*m;
			int i=0,pd=1;
			while(pd){
				if(c%(m+i)==0){
					cout<<(s+i)<<'\n';
					pd=0;
				}else{
					i++;
				}
			}
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	} 
	return 0;
}
