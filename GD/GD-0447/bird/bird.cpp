#include<bits/stdc++.h>

#ifdef __unix__
#define gc getchar_unlocked
#else
#define gc _getchar_nolock
#endif

using namespace std;

template <typename type>
inline void read(type &x){
	
	x = 0;register int f = 0, c = gc();
	while(!isdigit(c))f = c == '-', c = gc();
	while(isdigit(c))x = (x << 1) + (x << 3) + (c ^ 48), c = gc();
	if(f)x = -x;
}

constexpr unsigned int MAXN =  + 87;

string s1 = "myeiwl lotyni etya,adta ie  ihicna.r+", s2 = "ab  ilas r opnx er n httm,iws  a u p+";
string s3 =  "ioecdn u  aercs",s4 = "lv oigbtiht ae.";
/*
teesn ie y.
hr' otm.be
*/

signed main(){ios::sync_with_stdio(0), cout.tie(0);
	
	system("fc /n C:\\Users\\admin\\Desktop\\bird.out C:\\Users\\admin\\Desktop\\bird.ans");
//	system("help fc");
	
	return 0;
}
