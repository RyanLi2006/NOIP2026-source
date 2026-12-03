#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
const int MAXN=5e5+7;
struct note{
	int at,x;
	int pre,nxt;
};
note mon[MAXN];
int x[MAXN];
void del_note(int pos){
	mon[mon[pos].pre].nxt=mon[pos].nxt;
	mon[mon[pos].nxt].pre=mon[pos].pre;
}
struct node{
	int b,y,r;
};
void read(int &x){
	x=0;
	char c=getchar();
	bool flag=0;
	while((!isdigit(c))&&c!='-')c=getchar();
	if(c=='-'){
		flag=1;
		c=getchar();
	}
	while(isdigit(c)){
		x=x*10+c-'0';
		c=getchar();
	}
	if(flag)x=-x;
}
char tmp[50];
void write(int &x){
	int pp=0;
	do{
		tmp[++pp]=x%10+'0';
		x/=10;
	}while(x!=0);
	for(int i=pp;i>=1;i--)putchar(tmp[i]);
}
node que[MAXN];
void solveA(){
	bool fward=1;
	int pos,r,now=0,id,ats,fails;
	for(int tt=1;tt<=q;tt++){
		fails=0;
		fward=1;
		for(int i=1;i<=n;i++)mon[i].pre=i-1,mon[i].nxt=i+1;
		now=0;
		pos=que[tt].y;ats=que[tt].b;r=que[tt].r;
		id=lower_bound(x+1,x+1+n,pos)-x;
		if(x[id]-pos>r){
			//cout<<ats<<' ';
			//continue;
			goto flag;
		}
		now+=x[id]-pos;
		pos=x[id];
		while(now<=r){
			if(fails>=2)break;
			//cout<<id<<' '<<now<<'\n';
			if(ats>=mon[id].at){
				fails=0;
				ats+=mon[id].at;
				if(fward==1){
					if(mon[id].nxt==n+1||abs(mon[mon[id].nxt].x-pos)+now>r)break;
					now+=abs(mon[mon[id].nxt].x-pos);
					del_note(id);
					id=mon[id].nxt;
					pos=mon[id].x;
				}
				else{
					if(mon[id].pre==0||abs(mon[mon[id].pre].x-pos)+now>r)break;
					now+=abs(mon[mon[id].pre].x-pos);
					del_note(id);
					id=mon[id].pre;
					pos=mon[id].x;
				}
			}
			else{
				fails++;
				fward^=1;
				if(fward==1){
					if(mon[id].nxt==n+1||abs(mon[mon[id].nxt].x-pos)+now>r)break;
					now+=abs(mon[mon[id].nxt].x-pos);
					id=mon[id].nxt;
					pos=mon[id].x;
				}
				else{
					if(mon[id].pre==0||abs(mon[mon[id].pre].x-pos)+now>r)break;
					now+=abs(mon[mon[id].pre].x-pos);
					id=mon[id].pre;
					pos=mon[id].x;
				}
			}
		}
		flag:
		cout<<ats;
		if(tt<q)cout<<' ';
	}
	cout<<'\n';
}
int sum[MAXN];
void solveB(){
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+mon[i].at;
	bool fward=1,killer;
	int pos,r,now=0,id,ats,fails,maxat=-1;
	for(int i=1;i<=n;i++)maxat=max(maxat,mon[i].at);
	for(int tt=1;tt<=q;tt++){
		killer=0;
		fails=0;
		fward=1;
		for(int i=1;i<=n;i++)mon[i].pre=i-1,mon[i].nxt=i+1;
		now=0;
		pos=que[tt].y;ats=que[tt].b;r=que[tt].r;
		id=lower_bound(x+1,x+1+n,pos)-x;
		if(x[id]-pos>r){
			//cout<<ats<<' ';
			//continue;
			goto flag;
		}
		now+=x[id]-pos;
		pos=x[id];
		while(now<=r){
			//cout<<"???"<<'\n';
			if(fails>=2)break;
			if(id==0||id==n+1)break;
			//cout<<id<<' '<<now<<'\n';
			if(ats>=maxat){
				killer=1;
				break;
			}
			if(ats>=mon[id].at){
				fails=0;
				ats+=mon[id].at;
				if(fward==1){
					if(mon[id].nxt==n+1||abs(mon[mon[id].nxt].x-pos)+now>r)break;
					now+=abs(mon[mon[id].nxt].x-pos);
					del_note(id);
					id=mon[id].nxt;
					pos=mon[id].x;
				}
				else{
					if(mon[id].pre==0||abs(mon[mon[id].pre].x-pos)+now>r)break;
					now+=abs(mon[mon[id].pre].x-pos);
					del_note(id);
					id=mon[id].pre;
					pos=mon[id].x;
				}
			}
			else{
				fails++;
				fward^=1;
				if(fward==1){
					if(mon[id].nxt==n+1||abs(mon[mon[id].nxt].x-pos)+now>r)break;
					now+=abs(mon[mon[id].nxt].x-pos);
					id=mon[id].nxt;
					pos=mon[id].x;
				}
				else{
					if(mon[id].pre==0||abs(mon[mon[id].pre].x-pos)+now>r)break;
					now+=abs(mon[mon[id].pre].x-pos);
					id=mon[id].pre;
					pos=mon[id].x;
				}
			}
		}
		if(killer){
			//cout<<"killer mode:\n"<<step<<'\n';
			int ll,rr,mid,lans=0;
			if(fward==1)ll=id,rr=n+1;
			else ll=1,rr=id+1;
			while(rr>=ll){
				//cout<<l<<' '<<r<<'\n';
				mid=(ll+rr)>>1;
				if(fward==1){
					if(x[mid]-pos+now<=r){
						ll=mid+1;
						//cout<<"l:"<<l<<'\n';
						lans=max(lans,sum[mid]-sum[id-1]);
					}
					else rr=mid-1;
				}
				else{
					if(pos-x[mid]+now<=r){
						rr=mid-1;
						lans=max(lans,sum[id]-sum[mid-1]);
					}
					else ll=mid+1;
				}
			} 
			//cout<<"search finish:"<<step<<'\n';
			ats+=lans;
		}
		flag:
		write(ats);
		if(tt<q)putchar(' ');
	}
	memset(sum,0,sizeof(int)*(n+7));
	putchar('\n');
}
typedef pair<int,int> par;
int need[MAXN],maxrb[MAXN];
int belong[MAXN];
void solveC(){
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+mon[i].at;
	int pos,ats,r,tmp=0,cnt=0,lst=1;
	tmp=mon[1].at;
	for(int i=1;i<=n;i++){
		if(mon[i].at-(sum[i-1])>tmp){
			need[++cnt]=tmp;
			maxrb[cnt]=i-1;
			for(int j=lst;j<i;j++){
				belong[j]=cnt;
			} 
			tmp=mon[i].at-(sum[i-1]);
			lst=i;
		}
		//printf("%lld : belong %lld \n",i,tmp);
	}
	need[++cnt]=tmp;
	maxrb[cnt]=n;
	for(int j=lst;j<=n;j++){
		belong[j]=cnt;
	}
	int tr=0,atb;
	for(int tt=1;tt<=q;tt++){
		pos=que[tt].y;ats=que[tt].b;r=que[tt].r;
		int ll=1,rr=n+1,mid,lans=0;
		while(rr>=ll){
			//cout<<l<<' '<<r<<'\n';
			mid=(ll+rr)>>1;
			if(x[mid]-pos<=r){
				ll=mid+1;
				//cout<<"l:"<<l<<'\n';
				lans=min(n,max(lans,mid));
			}
			else rr=mid-1;
		} 
		atb=upper_bound(need+1,need+1+cnt,ats)-need-1;
		if(belong[lans]>atb){//攻击力不足停下 
			ats+=sum[maxrb[atb]];
		}
		else if(belong[lans]<=atb){//时间不足停下 
			ats+=sum[lans];
		}
		write(ats);
		if(tt<q)putchar(' ');
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	/*ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);*/
	int c,T;
	//cin>>c>>T;
	read(c);read(T);
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			//cin>>mon[i].at;
			read(mon[i].at);
		}
		for(int i=1;i<=n;i++){
			//cin>>mon[i].x;
			read(mon[i].x);
			x[i]=mon[i].x;
		}
		x[n+1]=LONG_LONG_MAX;
		for(int i=1;i<=q;i++){
		//	cin>>que[i].b>>que[i].y>>que[i].r;
			read(que[i].b);
			read(que[i].y);
			read(que[i].r);
		}
		if(c>=15&&c<=17)solveC();
		else solveB();
	}
}
