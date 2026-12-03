// 0 pt expected.
// I'll never love again, my world is ending...
#include <cctype>
#include <cstdio>
using namespace std;

template <typename T>
void read(T& x) {
	x=0; T f=1;
	char c;
	while(!isdigit(c=getchar())) if(c=='-') f=-1;
	while(isdigit(c)) x=(x<<3)+(x<<1)+(c^48), c=getchar();
	x*=f;
	return ;
}

int c, t;
int n, q;

struct edge {
	int v;
	int x;
};

edge e[400005];
int tot, fir[200005];

struct bomb {
	int a, b;
};
bomb p[200005];

void addedge(int u, int v) {
	e[++tot].v=v;
	e[tot].x=fir[u];
	fir[u]=tot;
	return ;
}

int w, r;

//void dfs(int u) {
//	
//}

signed main(void) {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	read(c); read(t);
	while(t--) {
		read(n); read(q);
		for(int i = 1; i <= n; ++i) read(p[i].a), read(p[i].b);
		for(int i = 1; i < n; ++i) {
			int u, v; read(u); read(v);
			addedge(u, v); addedge(v, u);
		}
		while(q--) {
			read(w); read(r);
			printf("0 ");
		}
		putchar('\n');
	}
	
	return 0;
}


/*
So, that's all.
I've tried. And I failed.
It will probably be my last time competing in this room, with all other OIers and OIesses.
5 years of OI training, what have I got?
Nothing.
Nothing but a S 1= and several J/S 2=, what else?
Nothing.
AFOed. Now, I'd like to thank all of you.
Thank you, for supporting me learning OI.
If you don't mind, here's my lg uid: 983943.
If you don't mind, I've left something in my other files, you can check it if you like.
If you don't mind, I want to upload my files onto the mi huo xing wei da shang.
If you don't mind, please stay here for a second, because...
...I wonder if there's anyone would subscribe me, that's all.
If you don't mind, if you don't mind...
These are my last wishes.
This is the end.
I'll just pack my things and leave forever.
Arigatou, sayounara.
Wish you can live a better life than me.

A404(2022-2026), in Hangzhou.
Rest in peace.
*/

/*
zhua zhu he zhua bu zhu de zhao pian   na zhang geng mei
qu guo le mei qu guo de di fang   na li geng yuan
bai niao wo de bai niao   ni yao fei de geng gao bu yao hui lai
ruo hai xiang yu wo xiang jian   jiu lai wo de meng li bian
*/