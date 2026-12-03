/*
对拍时需删除文件
考试结束前10～15分钟启动静态检查，文件名等需要加上
big#Surprise@26
This code is log3 or log2(l = 1), points = 68
线段树二分 log3->log2 +32?
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
constexpr LL MAXN = 500005;

LL C, T, N, Q;
LL A[MAXN], X[MAXN];
LL Times = 0;

class SegmentTree1{
public:
	struct TreeNode{
		LL Sum; //完成该区间可以刷的攻击力
		LL Max; //完成该区间需要的最小初始攻击力
	}Tree[MAXN * 4];
	TreeNode Merge1(TreeNode A, TreeNode B) { //从右到左
		TreeNode Res;
		Res.Sum = A.Sum + B.Sum;
		Res.Max = max(A.Max, B.Max - A.Sum);
		return Res;	
	}
	void Update(LL NodeId) {
		Tree[NodeId] = Merge1(Tree[NodeId * 2], Tree[NodeId * 2 + 1]);
	}
	void BuildTree(LL NodeId = 1, LL L = 1, LL R = N) {
		if(L == R) {
			Tree[NodeId] = {A[L], A[L]};
			return;
		}
		LL Mid = (L + R) / 2;
		BuildTree(NodeId * 2, L, Mid);
		BuildTree(NodeId * 2 + 1, Mid + 1, R);
		Update(NodeId);
	}
	TreeNode QSum(LL QL, LL QR, LL NodeId = 1, LL L = 1, LL R = N) {
		if(QL > QR) return {0, 0};
		if(QL <= L && R <= QR) return Tree[NodeId];
		LL Mid = (L + R) / 2;
		if(QR <= Mid) return QSum(QL, QR, NodeId * 2, L, Mid);
		if(QL > Mid) return QSum(QL, QR, NodeId * 2 + 1, Mid + 1, R);
		return Merge1(QSum(QL, QR, NodeId * 2, L, Mid), QSum(QL, QR, NodeId * 2 + 1, Mid + 1, R));
	}
	LL Binary(LL Start, LL NodeId, LL L, LL R) {
		if(L == R) return L;
		LL Mid = (L + R) / 2;
		if(Tree[NodeId * 2].Max > Start) return Binary(Start, NodeId * 2, L, Mid);
		return Binary(Start + Tree[NodeId * 2].Sum, NodeId * 2 + 1, Mid + 1, R);
	}
	pair<LL, LL> Query(LL QL, LL Start, LL NodeId = 1, LL L = 1, LL R = N) {
		// Times++;
		if(QL <= L) {
			//全树
			if(Tree[NodeId].Max > Start) {
				//Times++;
				return {Binary(Start, NodeId, L, R), Tree[NodeId].Sum};
			}
			return {-1, Tree[NodeId].Sum};
		}
		LL Mid = (L + R) / 2;
		if(QL > Mid) return Query(QL, Start, NodeId * 2 + 1, Mid + 1, R);
		auto Left = Query(QL, Start, NodeId * 2, L, Mid);
		if(Left.first == -1) {
			auto Right = Query(QL, Start + Left.second, NodeId * 2 + 1, Mid + 1, R);
			return {Right.first, Left.second + Right.second};
		}
		return Left;
	}
}Tree1;

class SegmentTree2{
public:
	struct TreeNode{
		LL Sum; //完成该区间可以刷的攻击力
		LL Max; //完成该区间需要的最小初始攻击力
	}Tree[MAXN * 4];
	TreeNode Merge1(TreeNode A, TreeNode B) { //从右到左
		TreeNode Res;
		Res.Sum = A.Sum + B.Sum;
		Res.Max = max(B.Max, A.Max - B.Sum);
		return Res;	
	}
	void Update(LL NodeId) {
		Tree[NodeId] = Merge1(Tree[NodeId * 2], Tree[NodeId * 2 + 1]);
	}
	void BuildTree(LL NodeId = 1, LL L = 1, LL R = N) {
		if(L == R) {
			Tree[NodeId] = {A[L], A[L]};
			return;
		}
		LL Mid = (L + R) / 2;
		BuildTree(NodeId * 2, L, Mid);
		BuildTree(NodeId * 2 + 1, Mid + 1, R);
		Update(NodeId);
	}
	TreeNode QSum(LL QL, LL QR, LL NodeId = 1, LL L = 1, LL R = N) {
		if(QL > QR) return {0, 0};
		if(QL <= L && R <= QR) return Tree[NodeId];
		LL Mid = (L + R) / 2;
		if(QR <= Mid) return QSum(QL, QR, NodeId * 2, L, Mid);
		if(QL > Mid) return QSum(QL, QR, NodeId * 2 + 1, Mid + 1, R);
		return Merge1(QSum(QL, QR, NodeId * 2, L, Mid), QSum(QL, QR, NodeId * 2 + 1, Mid + 1, R));
	}
	LL Binary(LL Start, LL NodeId, LL L, LL R) {
		if(L == R) return L;
		LL Mid = (L + R) / 2;
		if(Tree[NodeId * 2 + 1].Max > Start) return Binary(Start, NodeId * 2 + 1, Mid + 1, R);
		return Binary(Start + Tree[NodeId * 2 + 1].Sum, NodeId * 2, L, Mid);
	}
	pair<LL, LL> Query(LL QL, LL Start, LL NodeId = 1, LL L = 1, LL R = N) {
		// Times++;
		if(R <= QL) {
			//全树
			if(Tree[NodeId].Max > Start) {
				//Times++;
				return {Binary(Start, NodeId, L, R), Tree[NodeId].Sum};
			}
			return {-1, Tree[NodeId].Sum};
		}
		LL Mid = (L + R) / 2;
		if(QL <= Mid) return Query(QL, Start, NodeId * 2, L, Mid);
		auto Left = Query(QL, Start, NodeId * 2 + 1, Mid + 1, R);
		if(Left.first == -1) {
			auto Right = Query(QL, Start + Left.second, NodeId * 2, L, Mid);
			return {Right.first, Left.second + Right.second};
		}
		return Left;
	}
}Tree2;

void Input() {
	scanf("%lld%lld", &N, &Q);
	for(int i = 1; i <= N; i++) {
		scanf("%lld", &A[i]);
	}
	for(int i = 1; i <= N; i++) {
		scanf("%lld", &X[i]);
	}
}

LL FindR(LL StartR, LL Force) {
	// LL L = StartR - 1, R = N + 1;
	// while(L + 1 != R) {
	// 	LL Mid = (L + R) / 2;
	// 	if(Tree1.QSum(StartR, Mid).Max <= Force) L = Mid;
	// 	else R = Mid;
	// }
	// return R;
	if(Tree1.QSum(StartR, N).Max <= Force) return N + 1;
	return Tree1.Query(StartR, Force).first;
}
LL FindL(LL StartL, LL Force) {
	// LL L = 0, R = StartL + 1;
	// while(L + 1 != R) {
	// 	LL Mid = (L + R) / 2;
	// 	if(Tree2.QSum(Mid, StartL).Max <= Force) R = Mid;
	// 	else L = Mid;
	// }
	// return L;
	if(Tree2.QSum(1, StartL).Max <= Force) return 0;
	return Tree2.Query(StartL, Force).first;
}


LL Times2 = 0;

LL SolveQuery(LL B, LL Y, LL Tim) {
	// B攻击力，Y坐标，Tim时间(interrupt with R)
	LL Current = Y, Side = 1; //0 - Left, 1 - Right
	LL Id = lower_bound(X + 1, X + N + 1, Y) - X;
	if(Id == N + 1) return B;
	LL R = Id, L = Id - 1;
	LL Tim1 = 0;
	while(true) {
		//Times2++;
		//cerr << L << ' ' << R << ' ' << Side << ' ' << B << ' ' << Y << ' ' << Tim << '\n';
		if(Side == 1) {
			//打右边的
			LL NewR = FindR(R, B);
			LL TimR = upper_bound(X + 1, X + N + 1, Current + Tim) - X;
			if(NewR == R) {
				Tim1++;
			}else Tim1 = 0;
			// cerr << "R: " << NewR << ' ' << TimR << '\n';
			//cerr << Tree1.QSum(R, NewR - 1).Max << '\n';
			if(NewR < TimR) { //时间不是主要限制因素，实力才是！
				//打到NewR - 1，换端，然后扣除时间(To NewR)，增加攻击力
				B += Tree1.QSum(R, NewR - 1).Sum;
				Tim -= X[NewR] - Current;
				Current = X[NewR];
				Side = 0;
				R = NewR;
			}else{//时间不够，打不完了……
				B += Tree1.QSum(R, TimR - 1).Sum;
				return B;
			}
		}else{
			LL NewL = FindL(L, B);
			if(NewL == L) Tim1++;
			else Tim1 = 0;
			LL TimL = lower_bound(X + 1, X + N + 1, Current - Tim) - X - 1;
			// cerr << "L: " << NewL << ' ' << TimL << '\n';
			if(NewL > TimL) {
				B += Tree2.QSum(NewL + 1, L).Sum;
				Tim -= Current - X[NewL];
				Current = X[NewL];
				Side = 1;
				L = NewL;
			}else{
				B += Tree2.QSum(TimL + 1, L).Sum;
				return B;
			}
		}
		if(Tim1 == 2) return B;
	}
}

void Solve() {
	Tree1.BuildTree();
	Tree2.BuildTree();
	for(int i = 1; i <= Q; i++) {
		LL B, Y, R;
		scanf("%lld%lld%lld", &B, &Y, &R);
		printf("%lld " , SolveQuery(B, Y, R));
	}
	printf("\n");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &C, &T);
	for(int i = 1; i <= T; i++) {
		Input(); 
		Solve();
	}
	// cerr << Times << ' ' << Times2 << '\n';
	return 0;
}