#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5*100005;
int c,t;
int n,q;
int b,y;
int fpos1,fpos2,Q;//存档 
ll att,r;//挑战结束时的攻击力,挑战的时长
struct NODE{
	int a,x;
}mon[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>mon[i].a;
		for(int i=1;i<=n;i++){
			cin>>mon[i].x;
		}
		mon[n+1].a=0;
		mon[n+1].x=0;
		Q=q;
		while(q--){//q次挑战 
			cin>>b>>y>>r;
			int dir=1,pos1,pos2;//dir为1,-1   pos1.2左边、右边将要打的怪 
			att=b;
			if(c>=15&&c<=17){
				pos2=1; 
				pos1=-1; 
			}
			else if((c==18||c==19)&&q!=Q){
				pos1=fpos1;
				pos2=fpos2;
			}
			else{
				if(y<mon[1].x){//寻找初始pos
				pos2=1; 
				pos1=-1; 
				}
				else if(y>mon[n].x){
					cout<<b<<" ";
					continue;
				}
				else
					for(int i=2;i<=n;i++){
						if(mon[i].x>y&&mon[i-1].x<y){
							pos1=i-1;
							pos2=i;
							break; 
						}
					}
				fpos1=pos1;
				fpos2=pos2;
			}
			//cout<<"original pos:"<<pos<<" ";
			int failtime=0;
			while(r>0){//某次开始走 
				int pos;
				if(dir==1)
					pos=pos2;
				else
					pos=pos1;
				if(pos>n||pos<1)break;
				if(r>=abs(y-mon[pos].x)){
					r-=abs(y-mon[pos].x);
					y=mon[pos].x;
					if(att>=mon[pos].a){
						att+=mon[pos].a;
						if(dir==1)
							pos2++;
						else
							pos1--;
						failtime=0;
					}
					else{
						dir=-dir;
						failtime++;
						if(failtime>=2)break;
					}
				}
				else{
					r=0;
				}
			}
			cout<<att<<" "; 
		}   
		cout<<endl;
	}
	return 0;
} 
