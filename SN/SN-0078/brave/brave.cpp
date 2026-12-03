#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+100;
int c_,T,n,q;
bool tow=1;
int x[N];
int b,y,r;
vector<int>fai;
struct en{
	int a,x;
	int fr,to;
}p[N];
void kil(int x){
	int f1=p[x].fr,t1=p[x].to;
	p[f1].to=t1;
	p[t1].fr=f1;
}
int read(){
	int f=1,c=getchar(),op=0;
	while(c<'0'|| c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		op=(op<<3)+(op<<1)+c-'0';
		c=getchar();
	}return op*f;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c_>>T;
	while(T--){
		n=read();q=read();
		for(int i=1;i<=n+10;i++){
			p[i]={0,0,0,0};x[i]=0;
		}
		for(int i=1;i<=n;i++)p[i].a=read();
		for(int i=1;i<=n;i++){
			p[i].x=read();
			x[i]=p[i].x;
		}
//		cout<<n<<" "<<q;
		while(q--){
			for(int i=1;i<=n;i++){
				p[i].fr=i-1;p[i].to=i+1;
			}tow=1;
			b=read();y=read();r=read();
			int h=lower_bound(x+1,x+n+1,y)-x;
			r-=abs(p[h].x-y);
			fai.clear();
			while(r>=0 && !(h<=0 || h>n)){
//				cout<<"time:"<<r<<"  x:"<<p[h].x<<"  b:"<<b<<"  tow:"<<tow<<"\n";
				if(h<=0 || h>n)break;
				if(b>=p[h].a){
					b+=p[h].a;
					kil(h);
//					cout<<"win\n";
				}else{
					if(tow)tow=0;
					else tow=1;
					fai.push_back(h);
					int le=fai.size();
					if(le>=5){
						if(fai[le-1]==fai[le-3] && fai[le-2]==fai[le-4])break;
					}
//					cout<<"fail\n";
				}
				int ne;
				if(tow) ne=p[h].to;
				else ne=p[h].fr;
				r-=abs(p[ne].x-p[h].x);
				
				h=ne;
			}
//			cout<<"time:"<<r<<"  x:"<<p[h].x<<" b:"<<b<<"\n";
			cout<<b<<" ";
		}cout<<"\n";
	}
	return 0;
}
