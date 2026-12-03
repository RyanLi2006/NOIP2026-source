#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,d,w;
int k[110],kk[110];
vector<int>tt;
void df(int z,int x){
	if(!k[z]){
		tt.push_back(x);
		return;
	}
	for(int i=0;i<=kk[z];i++){
		df(z+1,x*pow(k[z],i));//wu cha
	}
	return;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);//attention!
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		d=b-a;
		if(c<=12){//12!
			int m=LONG_LONG_MAX-1;
			for(int i=0;i<=d;i++){
				m=min(m,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<m<<'\n';
		}
		else if(16<=c&&c<=18){
			int t=a/d,p=d-(a-t*d);
			cout<<(a+p)*(b+p)/__gcd(a+p,b+p)<<'\n';
		}
		else{
			memset(k,0,sizeof(k));
			memset(kk,0,sizeof(kk));
			tt.clear();
			w=1;
			for(int i=2;i<=ceil(sqrt(d));i++){
				if(d%i==0){
					k[w]=i;
					while(d%i==0){
						kk[w]++;
						d/=i;
					}
					w++;
				}
			}
			if(d){
				k[w]=d;
				kk[w]=1;
			}
			df(1,1);
			int m=a*b/__gcd(a,b);
			for(int i=0;i<tt.size();i++){
				int t=a/tt[i],p=tt[i]-(a-t*tt[i]);
				m=min(m,(a+p)*(b+p)/__gcd(a+p,b+p));
			}
			cout<<m<<'\n';
		}
	}
	return 0;
}
