#include<cstdio>
#include<cstring>
#include<utility>
using namespace std;
pair<int,int> *mon;
bool *done;
int search(int pos,int l,int r){
	int mid=(l+r)>>1;
	if(mid==1 && mon[mid].first>pos)	return 1;
	if(mon[mid-1].first<pos && pos<mon[mid].first)	return mid;
	if(mon[mid].first<pos && pos<mon[mid+1].first)	return mid+1;
	if(mon[mid].first>pos)	return search(pos,l,mid);
	else	return search(pos,mid,r);
}
int main(){
	int c,t,n,q;
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		mon=new pair<int,int> [n+1];
		done=new bool [n+1];
		for(int i=1;i<=n;i++)scanf("%d",&mon[i].second);
		for(int i=1;i<=n;i++)scanf("%d",&mon[i].first);
		int x;
		long long f,time;
		for(int i=1;i<=q;i++){
			scanf("%lld%d%lld",&f,&x,&time);
			if(x>mon[n].first){
				printf("%lld ",f);
				continue;
			}
			int st=search(x,1,n);
			if((st==1 && f<mon[1].second) || (f<mon[st].second && f<mon[st-1].second) || time<mon[st].first-x){
				printf("%lld ",f);
				continue;
			}
			memset(done,0,sizeof(bool)*(n+1));
			bool fl,wf;
			done[st]=fl=f>=mon[st].second;
			time-=mon[st].first-x;f+=f>=mon[st].second?mon[st].second:0;wf=!fl;
			int now=st;
			while(time>0){
				int nxt;
				if(fl)	nxt=now+1;
				else	nxt=now-1;
				if(nxt==0 || nxt==n+1)	break;
				time-=nxt>now?mon[nxt].first-mon[now].first:mon[now].first-mon[nxt].first;
				if(time<0)	break;
				if(done[nxt]){now=nxt;continue;}
				if(f>=mon[nxt].second){
					f+=mon[nxt].second;
					done[nxt]=1;
					wf=0;
				}else if(!wf)	fl=!fl,wf=1;
				else	break;
				now=nxt;
			}
			printf("%lld ",f);
		}
		delete[] mon;
		delete[] done;
		putchar('\n');
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
