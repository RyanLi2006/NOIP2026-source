#include <cstdio>
#include <algorithm>
#include <cstring>
typedef long long ll;
constexpr int N = 200005;
int case_id, T;
int n, q;
struct Edge {
	int ver, nxt;
};
Edge e[N];
int ecnt, head[N];
void add_edge(int u, int v) {
	e[++ecnt] = {v, head[u]};
	head[u] = ecnt;
}
int a[N], b[N];
constexpr int fio_bufsiz = 100000000;
char in_buf[fio_bufsiz], *ip = in_buf, *lp = in_buf;
#define gc() (ip == lp && (lp = in_buf + fread(ip = in_buf, 1, fio_bufsiz, stdin), ip == lp) ? EOF : *ip++)
ll read() {
	ll val = 0;
	char c = gc();
	while (c < '0' || c > '9')
		c = gc();
	while ('0' <= c && c <= '9') {
		val = val * 10 + c - 48;
		c = gc();
	}
	return val;
}
char out_buf[fio_bufsiz], *op = out_buf;
#define flush() (fwrite(out_buf, 1, op - out_buf, stdout), op = out_buf)
void pc(const char& c) {
	if (op == out_buf + fio_bufsiz)
		flush();
	*op++ = c;
}
int stk[35], top;
void write(ll v) {
	top = 0;
	do {
		stk[++top] = v % 10;
		v /= 10;
	} while (v);
	while (top) pc(stk[top--] + '0');
}
int main() {
	//qwq rp++!
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	case_id = read(), T = read();
	while (T--) {
		n = read(), q = read();
		ecnt = 0;
		std::memset(head, 0, sizeof head);
		for(int i = 1; i <= n; i++)
			a[i] = read(), b[i] = read();
		for (int i = 2, u, v; i <= n; i++) {
			u = read(), v = read();
			add_edge(u, v);
		}
		std::sort(b + 1, b + 1 + n);
		for(int rep = 1, w, rp; rep <= q; rep++) {
			w = read(), rp = read();
			rp++;
			rp++;
			rp++;
			write(b[std::max(0, n - w)]), pc(" \n"[rep == q]);
		}
	}
	flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
!noip@Nov,28,2026:hope
Oh my tiny little dream,
Yet I had became too old.
*/
/*
kirari hikaru shiroi yukiga
sukoshi zutsu machio somete yuku
saa  futaride kanaderu merodii
sakashiki dekakeyou
*/
/*
tameyikiga sotto afurede
shiroi yuki wo hito tsutsuku da
koko ka rajia ki tto todoka naiyou
ii wakeba karishita
sorejia ga i wa sou fuande
hidori bochi de naideta
kokoka nanimo mi zu wara naiyou
sou te tte wo no ba su

i shun dai de  wasu re naiyou ni
ukanda koi wo kimi do ka na de ta
ho shi wo ma ta i ta ra
ki su wo shi you
kinou no yume no tsuzu ki o uta ou
soshite mawari tsuzu kederu  yoruno sakie...
son na fuu ni bokunano oto todo keba iina
*/
/*
it's my last night here with you,
before I try to make this dream come true
so late I leave you'll be asleep
another promise I couldn't keep
please don't try to make me stay
we'll live happily ever after even miles away
it'll be fine so please don't cry
it only makes me heart inside

I'm filled with regret
should I stay with what I know or aventure in to the snow
what should I do
will I lose you
---------
I don't wanna say goodbye.
*/
/*
100+60+8+0 = 168.
can I get 1=, plz?, but this is actually dazhongfen.
I can't solve T2 that's so sad.
Maybe my friends have got 200+ now, best wishes to them,
*/
/*
she walks, by the sides
up the ocean, singing to the tides
she knows, what she saws
they say it's a miracle she's here to tell it all
her friends and her family don't believe her
when she says there's something deeper
waiting just below the tides
I wish I could tell her
she's looking in a wrong direction
her savior's waiting lonely in the sky

over and over and over again
she waits on the shoreline for waves to roll in
over and over and over again
she tries to find what's missing
*/
/*
QingAiDeDuZhe,WoAiNiMen.
*/