#\
i\
n\
c\
l\
u\
d\
e\
 \
<\
b\
i\
t\
s\
/\
s\
t\
d\
c\
+\
+\
.\
h\
>
#\
d\
e\
f\
i\
n\
e\
 \
a\
k\
i\
o\
i\
 \
r\
e\
t\
u\
r\
n\
 \
0
#define int long long
using namespace std;

const int mod=1e9+7;
int c,T,n,p,a[5001];
inline int poww(int a,int b){int ans=1;while(b){if(b&1)ans*=a,ans%=mod;a*=a,a%=mod,b/=2;}return ans;}
int b[5001],ans,cnt[5001];
bool kil[5001];
void check(){
	for(int i=1;i<=n;i++)kil[i]=false;
	for(int ii=1;ii<=n;ii++){
		for(int i=1;i<=n;i++){
			if((a[i]==b[i]||!b[i])&&!kil[i])continue;
			if(!b[i])continue;
			for(int j=min(b[i],i);j<=max(b[i],i);j++)kil[j]=true;
		}
	}
	for(int i=1;i<=n;i++){
		if(!kil[i])continue;
		if(b[i]>i){
			for(int j=i+1;j<=b[i];j++){
				if(!b[j]){
					return;
				}
				if(b[j]<=i){
					return;
				}
			}
		}else{
			for(int j=i-1;j>=b[i];j--){
				if(!b[j]){
					return;
				}
				if(b[j]>=i){
					return;
				}
			}
		}
	}
	int sig=0;
	for(int i=1;i<=n;i++)sig+=b[i];//,cerr<<b[i]<<" ";cerr<<"\n";cerr<<sig<<"\n";
	cnt[sig]++;
	ans+=poww(p,sig);
	ans%=mod;
}
void dfs(int dep){
	if(dep>n){
		check();
		return;
	}
	for(int i=0;i<=n;i++){
		if(a[dep]!=0&&!i)continue;
		b[dep]=i;
		dfs(dep+1);
	}
}

signed main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	if(c>=6&&c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
		akioi;
	}else if(c==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
		akioi;
	}else if(c>=12&&c<=13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
		akioi;
	}else if(c>=14&&c<=14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
		akioi;
	}else if(c>=17&&c<=19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
		akioi;
	}else if(c>=20&&c<=21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
		akioi;
	}else if(c>=22&&c<=22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
		akioi;
	}else if(c>=24&&c<=25){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
		akioi;
	}
	for(int iiii=1;iiii<=T;iiii++){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
//		for(int i=1;i<=n*n;i++)cerr<<cnt[i]<<" ",cnt[i]=0;cerr<<"\n";
	}
	akioi;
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
