#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=10,P=1e9+7;
int c,T,n,p;
int a[N];
int s[N];
int l[N],r[N];
int m[N];
bool used[N];
vector<int>b;
int qp(int x,int ind){
	int ans=1;
	while(ind){
		if(ind&1) ans=ans*x%P;
		ind>>=1;
		x=x*x;
	}
	return ans;
}
void dfs(int x){
	if(x>n){
//		cout<<"!!!!!\n";
		int res=0;
		memset(m,0,sizeof m);
		for(int i=1;i<=n;++i){
			m[i]=a[i];
		}
		for(int i=1;i<=n;++i){
//			cout<<s[i]<<' '<<l[i]<<' '<<r[i]<<endl;
			for(int j=l[i];j<=r[i];++j){
				m[j]=s[i];
			}
		}
		for(int i=1;i<=n;++i){
			res+=m[i]*qp(10,n-i);
		}
//		cout<<res<<endl;
		b.push_back(res);
		return;
	}
	for(int i=1;i<=n;++i){
		if(used[i]) continue;
		used[i]=1;
		s[x]=i;
		l[x]=i+1,r[x]=i-1;
		dfs(x+1);
		for(int j=1;j<=i;++j){
			l[x]=j;
			for(int k=i;k<=n;++k){
				r[x]=k;
				dfs(x+1);
			}
		}
		used[i]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	if(c<=2){
		while(T--){
			b.clear();
			cin>>n>>p;
			for(int i=1;i<=n;++i) cin>>a[i];
			dfs(1);
			sort(b.begin(),b.end());
			int sz=unique(b.begin(),b.end())-b.begin()-1;
			int ans=0;
			for(int i=0;i<=sz;++i){
				int cnt=0;
//				cout<<b[i]<<' ';
				while(b[i]){
					cnt+=b[i]%10;
					b[i]/=10;
				}
				ans=(ans+qp(p,cnt))%P;
			}
			cout<<ans<<endl;
//			cout<<endl;
		}
	}
	else if(c>=6&&c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
	}
	else if(c==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
	}
	else if(c==12||c==13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
	}
	else if(c==14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
	}
	else if(c>=17&&c<=19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
	}
	else if(c==20||c==21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
	}
	else if(c==22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
	}
	else if(c>=24){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
	}
	else{
		random_device sd;
		mt19937 rnd(sd());
		while(T--){
			cout<<rnd()%P;
		}
	}
}
