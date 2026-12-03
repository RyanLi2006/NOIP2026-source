#include<bits/stdc++.h>
using namespace std;
const long long maxn=500000;
int n,q;
struct Node{
	long long a,x;
}s[maxn+5];
struct Quest{
	long long b,y,r;
}quests[maxn+5];
long long L,R,ST;

int find1(long long x){
	int l=1,r=n,res=0;
	if(s[1].x>x){
		return 0;
	}
	while(l<=r){
		int mid=(l+r)/2;
		if(s[mid].x<=x){
			l=mid+1;
			res=mid;
		}else{
			r=mid-1;
		}
	}
	return res;
}
void solve1(){
	long long b,y,r;
	for(int quest=1;quest<=q;quest++){//q
		b=quests[quest].b,y=quests[quest].y,r=quests[quest].r;
		L=0;
		L=find1(y);
//		for(int i=1;i<=n;i++){//n->logn;
//			if(s[i].x<y){
//				L=i;
//			}else{
//				break;
//			}
//		}
		R=L+1;
		ST=1;
		int flag=0;
		while(1){//n*2
			if(ST==1){
				r=r-(s[R].x-y);
				if(r>=0){
					if(R<=n){
						y=s[R].x;
						if(b>=s[R].a){
							b=b+s[R].a;
							R++;
							flag=0;
						}else{
							ST=-1;
							flag++;
						}
					}else{
						break;
					}
				}
				if(r<=0){
					break;
				}
			}else if(ST==-1){
				r=r-(y-s[L].x);
				if(r>=0){
					if(L>=1){
						y=s[L].x;
						if(b>=s[L].a){
							b=b+s[L].a;
							L--;
							flag=0;
						}else{
							ST=1;
							flag++;
						}
					}else{
						break;
					}
				}
				if(r<=0){
					break;
				}
			}
			if(flag>=2){
				break;
			}
		}
		cout<<b;
		if(quest!=q){
			cout<<" ";
		}
	}
	cout<<"\n";
}

long long f2[maxn+5],f2_2[maxn+5];
int find2_1(long long x){
	int l=1,r=n,res=0;
	if(s[1].a>x){
		return 0;
	}
	while(l<=r){
		int mid=(l+r)/2;
		if(f2[mid]<=x){
			l=mid+1;
			res=mid;
		}else{
			r=mid-1;
		}
	}
	return res;
}
int find2_2(long long x){
	int l=1,r=n,res=0;
	if(s[1].x>x){
		return 0;
	}
	while(l<=r){
		int mid=(l+r)/2;
		if(s[mid].x<=x){
			l=mid+1;
			res=mid;
		}else{
			r=mid-1;
		}
	}
	return res;
}
void solve2(){
	long long b,y,r,tarx,tarr;
	for(int i=1;i<=n;i++){
		f2_2[i]=f2_2[i-1]+s[i].a;
	}
	for(int i=1;i<=n;i++){
		f2[i]=s[i].a-f2_2[i-1];
	}
	for(int i=1;i<=n;i++){
		f2[i]=max(f2[i-1],f2[i]);
	}
	for(int quest=1;quest<=q;quest++){
		b=quests[quest].b,y=quests[quest].y,r=quests[quest].r;
		tarx=min(find2_1(b),find2_2(y+r));
		cout<<b+f2_2[tarx];
		if(quest!=q){
			cout<<" ";
		}
	}
	cout<<"\n";
}

void solve3(){//1e5*6*6
	long long b,y,r;
	for(int quest=1;quest<=q;quest++){//q
		b=quests[quest].b,y=quests[quest].y,r=quests[quest].r;
		L=0;
		L=find1(y);
		R=L+1;
		ST=1;
		int flag=0;
		while(1){//n*2
			if(ST==1){
				r=r-(s[R].x-y);
				if(r>=0){
					if(R<=n){
						y=s[R].x;
						if(b>=s[R].a){
							b=b+s[R].a;
							R++;
							flag=0;
						}else{
							ST=-1;
							flag++;
						}
					}else{
						break;
					}
				}
				if(r<=0){
					break;
				}
			}else if(ST==-1){
				r=r-(y-s[L].x);
				if(r>=0){
					if(L>=1){
						y=s[L].x;
						if(b>=s[L].a){
							b=b+s[L].a;
							L--;
							flag=0;
						}else{
							ST=1;
							flag++;
						}
					}else{
						break;
					}
				}
				if(r<=0){
					break;
				}
			}
			if(flag>=2){
				break;
			}
		}
		cout<<b;
		if(quest!=q){
			cout<<" ";
		}
	}
	cout<<"\n";
}
void solve(int c){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>s[i].a;
	}
	for(int i=1;i<=n;i++){
		cin>>s[i].x;
	}
	for(int i=1;i<=q;i++){
		cin>>quests[i].b>>quests[i].y>>quests[i].r;
	}
	if(c==1||c>=4&&c<=5){
		solve1();
		return ;
	}
	if(c>=2&&c<=3){
		solve3();
		return ;
	}
	if(c>=15&&c<=17){
		solve2();
		return ;
	}
	solve1();
}
int main(){
//	freopen("brave4.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c=0,t=1;
	cin>>c>>t;
	while(t--){
		solve(c);
	}
	return 0;
}
//这键盘没力气
//这题目有力气