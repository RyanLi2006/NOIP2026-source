#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=5e3+10;
const int mod=1e9+7;
int p,cwert,T,n,a[N];
int fp(int x){
	int res=1;
	int a=p;
	while(x){
		if(x&1)res=res*a%mod;
		a=a*a%mod;
		x/=2;
	}return res;
}
int summit;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	
	
	cin>>cwert>>T;
	while(T--){
		cin>>n>>p;
		int s=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s=s*10+a[i];
		}if(n==1){
			if(s==0)
				summit=p+1<<'\n';
			else
				summit=p<<'\n';
		}else if(n==2){
			if(s==0){
				summit=1+fp(1)+fp(2)*2+fp(3)+fp(4);
			}else if(s==2){
				summit=fp(2)*2+fp(3)+fp(4);
			}else if(s==10){
				summit=fp(1)+fp(2)+fp(3)+fp(4);
			}else if(s==21){
				summit=fp(2)+fp(3)*2+fp(4);
			}else if(s==20||s==1){
				summit=fp(1)+fp(2)*2+fp(3)*2+fp(4);
			}else{
				summit=fp(2)+fp(3)+fp(4);
			}
		}else{
			if(s==0){
				summit=1+fp(1)+fp(2)*2+fp(3)*3+fp(4)*5+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==323||s==333||s==322||s==222||s==221||s==233||s==223||s==133||s==123||s==122||s==121||s==113||s==112||s==111){
				summit=fp(3)+fp(4)*2+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==3){
				summit=fp(3)*2+fp(4)*4+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==100){
				summit=fp(1)+fp(2)+fp(3)*2+fp(4)*4+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==20){
				summit=fp(2)*2+fp(3)*2+fp(4)*4+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==103){
				summit=fp(3)*2+fp(4)*4+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==22||s==23||s==33){
				summit=fp(3)*2+fp(4)*4+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==110||s==220||s==120){
				summit=fp(2)+fp(3)*2+fp(4)*4+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==13){
				summit=fp(3)*2+fp(4)*5+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==21){
				summit=fp(3)*3+fp(4)*4+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==213||s==132||s==321){
				summit=fp(3)+fp(4)*2+fp(5)*3+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==131||s==212){
				summit=fp(3)+fp(4)*2+fp(5)*4+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==211){
				summit=fp(3)+fp(4)*3+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==313){
				summit=fp(3)+fp(4)*2+fp(5)*3+fp(6)*2+fp(7)*4+fp(8)*2+fp(9);
			}else if(s==101){
				summit=fp(2)+fp(3)*2+fp(4)*4+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==102){
				summit=fp(3)*3+fp(4)*4+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==130){
				summit=fp(2)+fp(3)*2+fp(4)*5+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==203){
				summit=fp(3)*2+fp(4)*4+fp(5)*4+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==320){
				summit=fp(2)+fp(3)*2+fp(4)*4+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==1){
				summit=fp(1)+fp(3)*3+fp(4)*4+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9)+fp(2)+fp(3)*2+fp(4)*4+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9)-(fp(3)+fp(4)*2+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9));
			}else if(s==2){
				summit=fp(2)+fp(3)*3+fp(4)*4+fp(5)*3+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==10){
				summit=fp(1)+fp(2)*2+fp(3)*2+fp(4)*5+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==11){
				summit=fp(2)+fp(3)*3+fp(4)*5+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==12){
				summit=fp(3)*3+fp(4)*5+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==30){
				summit=fp(2)*2+fp(3)*3+fp(4)*5+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==31){
				summit=fp(3)*3+fp(4)*5+fp(5)*5+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==32){
				summit=fp(3)*2+fp(4)*4+fp(5)*5+fp(6)*4+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==200){
				summit=fp(1)+fp(2)*2+fp(3)*2+fp(4)*4+fp(5)*4+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==201){
				summit=fp(2)+fp(3)*3+fp(4)*4+fp(5)*4+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==202){
				summit=fp(3)*3+fp(4)*5+fp(5)*4+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==210){
				summit=fp(2)+fp(3)*3+fp(4)*4+fp(5)*3+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==211){
				summit=fp(3)+fp(4)*3+fp(5)*3+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==212){
				summit=fp(3)+fp(4)*2+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==230){
				summit=fp(2)+fp(3)*2+fp(4)*5+fp(5)*4+fp(6)*2+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==232){
				summit=fp(3)+fp(4)*2+fp(5)*3+fp(6)*3+fp(7)*4+fp(8)*2+fp(9);
			}else if(s==231){
				summit=fp(3)+fp(4)*2+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==300){
				summit=fp(1)+fp(2)+fp(3)*3+fp(4)*4+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==303){
				summit=fp(3)*2+fp(4)*4+fp(5)*3+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==301){
				summit=fp(3)*2+fp(4)*5+fp(5)*3+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==302){
				summit=fp(3)*2+fp(4)*4+fp(5)*4+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==310){
				summit=fp(2)+fp(3)*2+fp(4)*5+fp(5)*3+fp(6)*2+fp(7)*4+fp(8)*2+fp(9);
			}else if(s==311){
				summit=fp(3)+fp(4)*2+fp(5)*4+fp(6)*3+fp(7)*4+fp(8)*2+fp(9);
			}else if(s==312){
				summit=fp(3)+fp(4)*2+fp(5)*3+fp(6)*3+fp(7)*4+fp(8)*2+fp(9);
			}else if(s==330){
				summit=fp(2)+fp(3)*2+fp(4)*5+fp(5)*3+fp(6)*3+fp(7)*3+fp(8)*2+fp(9);
			}else if(s==331){
				summit=fp(3)+fp(4)*2+fp(5)*3+fp(6)*3+fp(7)*4+fp(8)*2+fp(9);
			}else if(s==332){
				summit=fp(3)+fp(4)*2+fp(5)*3+fp(6)*3+fp(7)*3+fp(8)*3+fp(9);
			}
		}cout<<summit%mod<<'\n';
	}
	
	return 0;
}


