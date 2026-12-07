#include<iostream> 
using namespace std;
int c,T;
int n,q;
int atk[500005];
int pos[500005];
int b,y,r;
int p;


void form()
{
	n=0;
	q=0;
	for(int i=1;i<=500000;++i)
	{
		atk[i]=0;
		pos[i]=0;
	}
	b=0;
	y=0;
	r=0;
	return;
}


int adv()
{
	if(y > pos[n])
		return b;
		int ty=y;
		int tb=b;
		int tr=r;
		int tim=0;
		for(int i=p;i<=n;++i)
		{
			if(atk[i] > tb)
				break;
			tim+=(pos[i]-ty);
			if((tr-tim) < 0)
				return tb;
			tb+=atk[i];
			ty=pos[i];
		}
		tr-=tim*2;
		if(ty==pos[n])
			return tb;
		if(tr < 0)
			return tb;
		tr-=y-pos[p-1];
			for(int i=p-1;i>=1;--i)
			{
				if((tr-(pos[i]-pos[i+1])) < 0)
					break;
				tb+=atk[i];
				tr-=pos[i]-pos[i-1];
			}
		return tb;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> T;
	for(int lll=1;lll<=T;++lll)
	{
		form();
		cin >> n >> q;
		for(int i=1;i<=n;++i) 
			cin >> atk[i];
		for(int i=1;i<=n;++i) 
			cin >> pos[i];	
		for(int j=1;j<=q;++j)
		{
			b=0;
			y=0;
			r=0;
			cin >> b >> y >> r;
			for(int i=1;i<=n;++i)
			if(pos[i] > y)
			{
				p=i;
				break;
			}
			int ans=adv();
			cout << ans << " "; 
		}
		cout << endl;
	}
}
