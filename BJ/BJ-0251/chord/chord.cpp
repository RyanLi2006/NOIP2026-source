#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int c,T;
vector<int> yin[N];
void init(){
	for(long long cha=2;cha<=N-5;cha++){
		long long a=1,b=cha+1;
		for(long long i=1;i<=N-5;i++){
			if(b%a==0){
				yin[cha].push_back(a);
			}
			a++,b++;
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	init();
	cin>>c>>T;
	long long a,b;
	long long cha,n;
	long long ans;
	while(T--){
		cin>>a>>b;
		if(b>a) swap(a,b);//a>b
		cha=a-b;
		if(a%b==0) cout<<a<<"\n";
		else if(cha==1){
			cout<<a*b<<"\n";
		}
		else if(cha<=10010&&b<=cha){
			long long l=0,r=yin[cha].size()-1,mid;
			while(l<r){
				mid=(l+r)>>1;
				if(yin[cha][mid]<b){
					l=mid+1;
				}
				else{
					r=mid;
				}
			}
			ans=yin[cha][l]+cha;
			cout<<ans<<"\n";
		}
		else if(b<=cha&&c>=19){
			for(long long x=1;x<=cha;x++){
				if(a%b==0){
					cout<<a<<"\n";
					break;
				}
				a++,b++;
			}
		}
		else{//isp
			n=a/cha;
			if(a%cha!=0) n++;
			ans=cha*(n)*(n-1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}
