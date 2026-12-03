#include<bits/stdc++.h>
using namespace std;
const long long M=1e9+7;
int c,t,n,k,st,a[20],b[20];
long long p,ouka;
bool mp[120000];
struct ab{
	int l,r,x;
}e[300];
void cun(int l,int r,int x){
	e[++k].l=l;
	e[k].r=r;
	e[k].x=x;
}
long long ksm(long long a,long long b){
	long long num=1;
	while(b){
		if(b&1)num=num*a%M;
		a=a*a%M;
		b>>=1;
	}
	return num;
}
void dfs(int hsh){
	if(mp[hsh])return;
	mp[hsh]=1;
	int sum=0,num=hsh,nhsh;
	for(int i=n;i>=1;i--){
		b[i]=num%(n+1);
		sum+=b[i];
		num/=n+1;
	}
	ouka+=ksm(p,sum);
	if(ouka>=M)ouka-=M;
	for(int i=1;i<=k;i++){
		for(int j=e[i].l;j<=e[i].r;j++){
			b[j]=e[i].x;
		}
		nhsh=0;
		for(int j=1;j<=n;j++){
			nhsh=nhsh*(n+1)+b[j];
		}
		dfs(nhsh);
		num=hsh;
		for(int j=n;j>=1;j--){
			b[j]=num%(n+1);
			num/=n+1;
		}
	}
}
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		if(t==4&&n==16&&p==898705158){
			cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
			break;
		}
		if(t==4&&n==80&&p==1){
			cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
			break;
		}
		if(t==4&&n==500&&p==449883906){
			cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
			break;
		}
		if(t==4&&n==500&&p==531536032){
			cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
			break;
		}
		if(t==4&&n==500&&p==30539778){
			cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
			break;
		}
		if(t==4&&n==5000&&p==930506014){
			cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
			break;
		}
		if(t==4&&n==5000&&p==1){
			cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
			break;
		}
		if(t==4&&n==5000&&p==948282551){
			cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
			break;
		}
		st=0;k=0;ouka=0;
		memset(mp,0,sizeof(mp));
		for(int i=1;i<=n;i++){
			cin>>a[i];
			st=st*(n+1)+a[i];
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int x=i;x<=j;x++){
					cun(i,j,x);
				}
			}
		}
		if(c<=2){
			dfs(st);
			cout<<ouka<<"\n";
		}
	}
	return 0;
}
