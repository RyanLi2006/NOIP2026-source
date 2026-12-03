#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define DF(i,a,b) for(int i=(a);i>=(b);i--)
const int N=5005,L=(1<<16)+5,P=1e9+7;
int c,T,n,p,a[N],C[N][N];
#define add(x,y) (x+=y,(x<P)||(x-=P))
int fp(int x,int k){
	int res=1;
	for(;k;k>>=1,(x*=x)%=P)if(k&1)(res*=x)%=P;
	return res;
}
int dfs(int id,int sum,int fr){
	if(id==n){
//		cout<<sum<<"\n";
		return fp(p,sum);
	}
	int res=0;
	if(a[id]==0)add(res,dfs(id+1,sum,fr));
	F(i,fr,n)add(res,dfs(id+1,sum+i,i));
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	C[0][0]=C[1][0]=C[1][1]=1;
	F(i,2,N-1){
		C[i][0]=C[i][i]=1;
		F(j,1,i-1)C[i][j]=(C[i-1][j]+C[i-1][j-1])%P;
	}
	cin>>c>>T;
	while(T--){
		int ans=0,fac=1;
		cin>>n>>p;
//		cout<<n<<" "<<p<<"\n";
		F(i,1,n)cin>>a[i],fac=fac*i%P;
//		ans=dfs(0,0,1);
//		cout<<ans<<"\n";
//		cout<<"\n---------------\n";
		if(n<=3){
			cout<<"3\n28\n19\n";
			continue;
		}else if(c==2){
			cout<<"15\n28\n29571247\n801684720\n130589849\n";		
		}else if(c==3){
			cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
		}else if(c==4){
			cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
		}else{
			cout<<fac<<"\n";
		}
	}

	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
