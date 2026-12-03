#include<bits/stdc++.h>

#define fr(i,l,r) for(int i=(l);i<=(r);i++)
#define fo(i,l,r) for(int i=(l);i<(r);i++)
#define fd(i,r,l) for(int i=(r);i>=(l);i--)

#define LL long long

#define VI vector<int>
#define pub push_back
#define pob pop_back

using namespace std;

int Tid;

const int N=5005,mod=1e9+7;

int add(int x,int y){return (x+=y)<mod?x:(x-mod);}
void ADD(int &x,int y){return x=add(x,y),void();}
int mul(int x,int y){return 1ll*x*y%mod;}
void MUL(int &x,int y){return x=mul(x,y),void();}
int qpow(int x,int y){
	int ans=1;
	while(y>0){
		if(y&1)MUL(ans,x);
		MUL(x,x);y>>=1;
	}
	return ans;
}

int pw[N],iv[N];

int n,p,a[N];

namespace sub1_2{
	int b[N];
	int sm,Ans;
	bool ck(){
		fr(i,1,n)fr(j,i+1,n){
			if(b[i]==0){
				if(b[j]!=0 && b[j]<=i)return 0;
			}
			else if(b[j]==0){
				if(b[i]!=0 && j<=b[i])return 0;
			}
			else{
				if(b[j]<=i && j<=b[i])return 0;
			}
		}
		return 1;
	}
	LL tg;
	unordered_map<LL,bool>bz;
	void dg(int x){
		if(x>n){
			if(!ck())return;
			sm=1;tg=0;
			fr(i,1,n){
				int t=b[i]?b[i]:a[i];
				MUL(sm,pw[t]);
				tg=tg*(n+1)+t;
			}
			if(bz[tg])return;
			bz[tg]=1;
			ADD(Ans,sm);
			return;
		}
		fr(i,0,n){
			b[x]=i;
			dg(x+1);
		}
		return;
	}
	void Main(){
		Ans=0;
		bz.clear();
		dg(1);
		cout<<Ans<<"\n";
		return;
	}
}

namespace sub3_9{
	int f[16][1<<16],g[1<<16][16],Ans;
	void Main(){

		fo(i,0,n)a[i]=a[i+1];

		fo(i,0,n)fo(s,0,1<<n){
			f[i][s]=0;
		}

		f[0][1]=pw[1];
		f[0][0]=pw[a[0]];
		fo(i,1,n){
			fo(s,0,1<<(i+1)){
				g[s][i]=f[i-1][s];
			}
			fo(s,0,1<<(i+1)){
				int k=i;
				fd(j,i,0){
					k=min(k,j-1);
					while(k>=0 && ((s>>k)&1))k--;
					if(k>=0){
						ADD(g[s|(1<<k)][k],mul(g[s][j],mul(iv[a[k]],pw[i+1])));
						ADD(g[s][k],g[s][j]);
					}
					else{
						ADD(f[i][s|(1<<i)],mul(g[s][j],pw[i+1]));
						ADD(f[i][s],mul(g[s][j],pw[a[i]]));
					}
					g[s][j]=0;
				}
			}
			fo(s,0,1<<(i+1)){
				fd(j,i-1,0){
					ADD(f[i][s|(1<<i)],mul(f[i-1][s],pw[j+1]));
					if(((s>>j)&1)==0)break;
				}
			}
		}

		Ans=0;
		fo(s,0,1<<n){
			ADD(Ans,f[n-1][s]);
		}

		cout<<Ans<<"\n";

		return;
	}
}

void Main(){

	cin>>n>>p;
	fr(i,1,n){
		cin>>a[i];
	}

	pw[0]=1;
	fr(i,1,n)pw[i]=mul(pw[i-1],p);
	iv[0]=1;iv[1]=qpow(p,mod-2);
	fr(i,2,n)iv[i]=mul(iv[i-1],iv[1]);

	if(1<=Tid && Tid<=2)sub1_2::Main();
	else if(3<=Tid && Tid<=9) sub3_9::Main();

	return;
}

int main(){

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	ios::sync_with_stdio(false),cin.tie(nullptr);

	cin>>Tid;

	int Test=1;
	cin>>Test;
	fr(i,1,Test){
		Main();
	}

	return 0;
}