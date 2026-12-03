#include<bits/stdc++.h>
using namespace std;
#define L long long
#define iotype L
#define space putchar(' ')
#define enter putchar('\n')
inline iotype qcin();
void qcout(iotype x);
L gcd(L a,L b){
	return b==0?a:gcd(b,a%b);
}
L lcm(L a,L b){
	return a*b/gcd(a,b);
}
const int maxn=40010;
L prime[maxn];
int pTot=0;
bitset<maxn>p;
void eulershai(int n){
	p[1]=1;
	for(int i=2;i<=n;i++){
		if(!p[i]){
			prime[++pTot]=i;
			p[i]=1;
		}
		for(int j=1;j<=pTot&&i*prime[j]<=n;j++){
			p[i*prime[j]]=1;
			if(i%prime[j]==0){
				break;
			}
		}
	}
}
vector<pair<int,int>> zys(int n){
	vector<pair<int,int>>res;
	for(int i=1;i<=pTot&&prime[i]<=n;i++){
		if(n%prime[i]==0){
			pair<int,int>pii={prime[i],0};
			while(n%prime[i]==0){
				n/=prime[i];
				pii.second++;
			}
			res.push_back(pii);
		}
		if(n==1){
			break;
		}
	}
	if(n!=1){
		res.push_back({n,1});
	}
	return res;
}
L x=0;
void dfs(L num,int I,L b,vector<pair<int,int>>Zys){
	if(I==Zys.size()){
		if(num>=b){
			x=min(x,num-b);
		}
		return;
	}
	L t=1;
	for(int i=0;i<=Zys[I].second;i++){
		t*=Zys[I].first;
		if(num*t>=b){
			x=min(x,num*t-b);
			return;
		}
		dfs(t*num,I+1,b,Zys);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	eulershai(31625);
	int c=qcin();
	for(int t=qcin();t;t--){
		L a=qcin(),b=qcin();
		x=9e18;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			qcout(a);
			enter;
			continue;
		}
		if(a-b==1){
			qcout(a*b);
			enter;
			continue;
		}
		if(a-b<=b){
			x=a-b-(b%(a-b));
		}else{
		vector<pair<int,int>>A=zys(a-b);
		if(A.size()==1&&A[0].second==1){
			x=A[0].first-b;
		}else{
			dfs(1,0,b,A);		
		}			
	}
		qcout(min(lcm(a+0,b+0),lcm(a+x,b+x));
		enter;
	} 
	return 0;
}
inline iotype qcin(){
	iotype f=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}	
	return k*f;
}
void qcout(iotype x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	static int Num[20];
	int Tot=0;
	while(x>=10){
		Num[++Tot]=x%10;
		x/=10;
	}
	putchar(x+'0');
	for(int i=Tot;i>=1;i--){
		putchar(Num[i]+'0');
	}
}
