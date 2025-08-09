//# 小玉买文具
//## 题目描述
//班主任给小玉一个任务，到文具店里买尽量多的签字笔。已知一只签字笔的价格是1元9角，
// 而班主任给小玉的钱是a元b角，小玉想知道，她最多能买多少只签字笔呢。
//## 输入格式
//输入只有一行两个整数，分别表示a和b
//## 输出格式
//输出一行一个整数，表示小玉最多能买多少只签字笔。
//要求：a <= 10000&& a >= 0，b>0&&b<10
//#include <iostream>
//using namespace std;
//int compare(/*int a, int b*//*int num*/);
//int main()
//{
//	/*cin >> a, b;*这样不行啊/
//	/*cout << num;*/
//	/*>>endl;*///录入值不能使用endl
//	/*int num = compare(a, b);*/
//	int num = compare();
//	cout << num;
//
//
//
//	return 0;
//}
//int compare(/*int a, int b*//*int num*/)
//{
//	int a;
//	int b;
//	/*int outa = a;
//	int outb = b;*///多余
//	while (true) {
//
//		cin >> a >> b;
//		if (a <= 10000 && a >= 0 && b > 0 && b < 10)
//		{
//			break;
//			//不需要输出，cout << outa;//怎么让他执行或者不执行?
//			/*如果你希望在不符合条件时不输出任何内容，
//				可以通过在条件判断中仅在符合条件时进行输出。
//				你可以去掉 else 部分或只在条件为真的情况下执行输出。
//				条件输出：在每个 if 判断中，只有当条件为真时才会执行 cout 语句。
//				如果条件为假，则不会有任何输出。*/
//
//		}
//	}
//	/*else
//	{
//		cout << 0;
//	}*/
//	//if (b > 0 && b < 10)//直接和a结合一起写
//	//{
//	//	//不需要输出，cout << outb;
//	//}
//	/*else
//	{
//		cout << 0;
//	}*/
//	int total = a * 10 + b;
//	int single = 19;
//	int num = total / single;
//	return num;//不需要将num作为参数，只不过需要函数接收num
//}
//#include <iostream>
//using namespace std;
//
//int compare(int a, int b);
//
//int main()
//{
//    int a, b; // 声明变量a和b
//    cin >> a >> b; // 从标准输入读取a和b
//    int num = compare(a, b); // 传递a和b给compare函数
//    cout << num; // 输出结果
//    return 0;
//}
//
//int compare(int a, int b) // 使用传入的a和b参数
//{
//    // 不再需要在函数内声明a和b，也不需要在这里读取它们
//    if (a <= 10000 && a >= 0 && b > 0 && b < 10) { // 检查a和b是否符合要求
//        int total = a * 10 + b; // 计算总金额（转换成角）
//        int single = 19; // 单价（转换成角）
//        int num = total / single; // 计算可以购买的数量
//        return num; // 返回数量
//    }
//    else {
//        // 如果输入不符合条件，可以处理这种情况，例如返回-1或抛出异常
//        return -1; // 或者可以选择抛出异常，这里简单处理返回-1
//    }
//}
//P老师需要去商店买
//n支铅笔作为小朋友们参加 NOIP 的礼物。她发现商店一共有
//3种包装的铅笔，不同包装内的铅笔数量有可能不同，价格也有可能不同。
//为了公平起见，P老师决定只买同一种包装的铅笔。
//商店不允许将铅笔的包装拆开，因此 P 老师可能需要购买超过
//n支铅笔才够给小朋友们发礼物。
//现在 P 老师想知道，在商店每种包装的数量都足够的情况下，要买够至少
//n 支铅笔最少需要花费多少钱。
// 
//输入格式：
//第一行包含一个正整数n，表示需要的铅笔数量。
//接下来三行，每行用2个正整数描述一种包装的铅笔：
//其中第1个整数表示这种包装内铅笔的数量，第2个整数表示这种包装的价格。
//保证所有的7个数都是不超过10000 的正整数。
// 输出格式：
// 1 个整数，表示 P 老师最少需要花费的钱。
// 
//铅笔的三种包装分别是：
//2 支装，价格为2      价钱：n支花n元(偶数)， 买n支花n+1元(奇数)，
//50 支装，价格为30	        if(n%50==0) n/50*30 else((n/50+1)*30)
//30 支装，价格为27。       if(n%30==0) n/30*27 else((n/30+1)*27)
//P老师需要购买至少57支铅笔。//
//如果她选择购买第一种包装，那么她需要购买29 份，
//共计2×29 = 58 支，需要花费的钱为2×29 = 58。
//实际上，P 老师会选择购买第三种包装，这样需要买2 份。
//虽然最后买到的铅笔数量更多了，
//为30×2 = 60 支，但花费却减少为27×2 = 54，比第一种少。
//对于第二种包装，虽然每支铅笔的价格是最低的，但要够发必须买2份，实际的花费达到了
//30×2 = 60，因此 P 老师也不会选择。
//所以最后输出的答案是54
//解析：
/*买铅笔，3种包装，每种包装数量可能不同，价格也可能不同，要买至少n只才可以发，现求最少花费多少钱*/
//涉及一个比价的过程，
//#include <iostream>
//#include<cmath>//引入ceil和floor函数
//#include<algorithm>//引入比较std::max(算法库)
//using namespace std;
//int main()
//{
//	
//	int number;
//	cin >> number;
//	cout << endl;
//	cout << 2 <<" " << 2 << endl;
//	cout << 50 << " " << 30 << endl;
//	cout << 30 << " " << 27 << endl;
//	int astoremoney =  number % 2 == 0 ? number : number + 1;
//	//使用三元运算符，进行条件判断取舍数值
//	/*条件运算符 ? : :
//		这是一种简化的条件语句，也称为三元运算符。其基本格式是：条件 ? 值1 : 值2。
//		如果 条件 为真（true），则返回 值1；否则返回 值2。*/
//	/*if (astoremoney == 0)
//	{
//		cout << number;
//	}
//	else
//	{
//		cout << number + 1;
//	}*/
//	int bstoremoney= ceil(static_cast<double>(number) / 50) * 30;
//	int cstoremoney= ceil(static_cast<double>(number) / 30) * 27;
//	/*cout << ceil(static_cast<double>(number) / 50) * 30;
//	cout << ceil(static_cast<double>(cstoremoney) / 30) * 27;*///md不用输出，只是输出最后的比较值就好了
//	//问题就是没法判断，不能直接比较。
//	//所以使用ceil函数向上取整和floor函数向下取整
//	//类型（double x）
//	//static_cast<double>(number):
//	/*int  bstoremoney = number % 50;
//	if (bstoremoney == 0)
//	{
//		cout << number/ 50 * 30;
//	}
//	else
//	{
//		cout << (number/ 50 + 1) * 30;
//	}
//	int cstoremoney = number % 30;
//	if (cstoremoney == 0)
//	{
//		cout << number / 30 * 27;
//	}
//	else
//	{
//		cout << (number / 30 + 1) * 27;
//	}*/
//	//int max={}
//	int mmin = std::min({ astoremoney , bstoremoney, cstoremoney }); // 使用集合初始化列表找到最大值
//	std::cout << "最小值是: " << mmin<< std::endl;
//	return 0;
//}
//#include <iostream>
//#include<cmath>
//#include<algorithm>
//using namespace std;
//int main()
//{
//	int a, ay, b, by, c, cy;
//	int number;
//	cin >> number;
//	cin >> a >> ay;
//	cin >> b>> by;
//	cin >> c >> cy;
//	cout << endl;
//	int astoremoney = ceil(static_cast<double>(number) / a) * ay;
//	int bstoremoney = ceil(static_cast<double>(number) / b) * by;
//	int cstoremoney = ceil(static_cast<double>(number) / c) * cy;
//	int mmin = std::min({ astoremoney , bstoremoney, cstoremoney }); 
//	std::cout << "最小值是: " << mmin << std::endl;
//	return 0;
////}//应该是格式错误
//#include <iostream>
//#include <cmath>
//#include <algorithm>
//using namespace std;
//
//int main()
//{
//    int number;  // 需要的铅笔数量
//    cin >> number;
//
//    // 三种包装类型的铅笔数量和价格
//    int a, ay, b, by, c, cy;
//    cin >> a >> ay;  // 第一种包装
//    cin >> b >> by;  // 第二种包装
//    cin >> c >> cy;  // 第三种包装
//
//    // 计算每种包装所需的费用
//    int astoremoney = ceil(static_cast<double>(number) / a) * ay;  // 第一种包装总花费
//    int bstoremoney = ceil(static_cast<double>(number) / b) * by;  // 第二种包装总花费
//    int cstoremoney = ceil(static_cast<double>(number) / c) * cy;  // 第三种包装总花费
//
//    // 求出最小的花费
//    int mmin = std::min({ astoremoney, bstoremoney, cstoremoney });
//
//     //输出最小费用
//    cout << mmin << endl;  // 确保没有多余的空格或换行符
//
//    return 0;
//}//完美运行

//#include<iostream>
//#include <vector>
//using namespace std;
//long n, a1, a2, b1, b2, c1, c2, pen1, pen2, pen3, x[3];
//int compare(int a1, int a2, int b1, int b2, int c1, int c2)
//{
//    while (pen1 < n) { pen1 += a1; x[0] += a2; }
//    while (pen2 < n) { pen2 += b1; x[1] += b2; }
//    while (pen3 < n) { pen3 += c1; x[2] += c2; }
//    return x[0], x[1], x[2];
//}
//int main()
//{
//    cin >> n >> a1 >> a2 >> b1 >> b2 >> c1 >> c2;
//    compare(a1, a2, b1, b2, c1, c2);
//    sort(x, x + 3);
//    cout << x[0];
//    return 0;
//}
//P1089[NOIP2004 提高组] 津津的储蓄计划
//题目描述
//津津的零花钱一直都是自己管理。
//每个月的月初妈妈给津津300元钱，津津会预算这个月的花销，并且总能做到实际花销和预算的相同。
//为了让津津学习如何储蓄，妈妈提出，津津可以随时把整百的钱存在她那里，到了年末她会加上20% 还给津津。
//因此津津制定了一个储蓄计划：
//每个月的月初，在得到妈妈给的零花钱后，如果她预计到这个月的月末手中还会有多于100元或恰好100元，她就会把整百的钱存在妈妈那里，剩余的钱留在自己手中。
//例如11月初津津手中还有83元，妈妈给了津津300元。津津预计11月的花销是180元，那么她就会在妈妈那里存200元，自己留下183元。到了11月月末，津津手中会剩下3元钱。
//津津发现这个储蓄计划的主要风险是，存在妈妈那里的钱在年末之前不能取出。
//有可能在某个月的月初，津津手中的钱加上这个月妈妈给的钱，不够这个月的原定预算。
//如果出现这种情况，津津将不得不在这个月省吃俭用，压缩预算。
//现在请你根据2004年1月到12月每个月津津的预算，判断会不会出现这种情况。
//如果不会，计算到2004年年末，妈妈将津津平常存的钱加上20％还给津津之后，津津手中会有多少钱。
//输入格式:
//12行数据，每行包含一个小于350的非负整数，分别表示11月到12月津津的预算。
//输出格式:
//一个整数。如果储蓄计划实施过程中出现某个月钱不够用的情况，输出−X，X表示出现这种情况的第一个月；
//否则输出到2004年年末津津手中会有多少钱。
// 理解：
//月初给300 if剩（money-预算），money>=100，
//每个月会有预算，如果不足100，自己留下，到100了就上交。
//每个月循环如此，最后如果钱不够的情况，输出第几个不够。
//如果钱够的话输出年末的钱数总和
//重生！
//#include<iostream>
//using namespace std;
//int main()
//{
//	int selfmoney=0;
//	int i, cost;//flag;
//	int mamahand=0;
//	int monthofdeath;
//	int flag = 1;//woc,这里小细节初始化他就等于1；
//	for ( i = 1; i<13;i++)
//	{
//		selfmoney += 300;//未初始化//先输入一次，接着输出12次妈妈给的钱
//		cin >> cost;//先输入一次，接着输出12次花费
//		selfmoney= selfmoney - cost;
//
//		if (selfmoney<0)
//		{
//			flag = 0;//这tm就会加上一个条件，可以直接判断下面哪一种反例
//			/*monthofdeath = i;*/ cout << -i;//那这里的意思是记录当前结束的月份就不是输出的意思了			hhhhhhh我的思想竟然也可以好好好好好
//			break;//这里break放里面就直接结束了，就不用算剩下的什么给钱存钱之类的了,
//												不不不，楼上说错了处理透支情况时，将 flag 设为0，记录下透支发生的月份 monthofdeath，然后 break 终止循环，
//												 意味着津津在这个月无法继续进行下去。
//			if竟然也可以使用，长知识了
//		}//每次循环都判断一次if条件
//		操错了位置！break;//结束程序，输出-x月份
//		如果selfmoney 没有< 0，就不执行if了，就要计算每个月结束后妈妈手里有几张100，津津手里有剩余多少钱
//		mamahand += selfmoney / 100;    //除以100啊，别老把取余和除法搞混
//		selfmoney %= 100;         //   这两行代码真的是完美的解释了除法后会剩余整数，把整数抛了出来。取余后，把剩余的不足100的数抛了出来（余数）
//	}
//	if (flag==1)//程序正常进行
//	{
//		cout << mamahand * 120 + selfmoney;
//
//	}
//	/*else
//	{
//		cout << -monthofdeath;
//	}
//*/
//
//	return 0;
//}
//int january, february, march, april, may, june, july, august, september, october, november, december;//预算要花费的钱
	//cin >> january;
	//cout << endl;
	//cin >> february;
	//cout << endl;
	//cin >> march;
	//cout << endl;
	//cin >> april;
	//cout << endl;
	//cin >> may;
	//cout << endl;
	//cin >> june;
	//cout << endl;
	//cin >> july;
	//cout << endl;
	//cin >> august;
	//cout << endl;
	//cin >> september;
	//cout << endl;
	//cin >> october;
	//cout << endl;
	//cin >> november;
	//cout << endl;
	//cin >> december;
	//cout << endl;			好蠢，竟然真的在一个个输入，服了！！！！！！
	// 	服了，这些东西既然都是cin为什么不考虑把他们人添加入循环来输入
	//还有，代码是顺序的，应该先给钱，才能花费，才能看是否剩余
	//大佬用了一个变量来控制循环的
//# [NOIP2004 普及组] 不高兴的津津
//## 题目描述
//津津上初中了。妈妈认为津津应该更加用功学习，所以津津除了上学之外，还要参加妈妈为她报名的各科复习班。
//另外每周妈妈还会送她去学习朗诵、舞蹈和钢琴。
//但是津津如果一天上课超过八个小时就会不高兴，而且上得越久就会越不高兴。
//假设津津不会因为其它事不高兴，并且她的不高兴不会持续到第二天。
//请你帮忙检查一下津津下周的日程安排，看看下周她会不会不高兴；如果会的话，哪天最不高兴。
//## 输入格式
//输入包括 7 行数据，分别表示周一到周日的日程安排。
//每行包括两个小于 10的非负整数，用空格隔开，分别表示津津在学校上课的时间和妈妈安排她上课的时间。
//## 输出格式
//一个数字。如果不会不高兴则输出 0.
//如果会则输出最不高兴的是周几（用 1, 2, 3, 4, 5, 6, 7分别表示周一，周二，周三，周四，周五，周六，周日）。
//如果有两天或两天以上不高兴的程度相当，则输出时间最靠前的一天。
////#include <iostream>
////using namespace std;
////int main()
////{
////	/*int happy = 1;*/int happy = 0; /*在你的代码中，happy 被初始化为 1。
////		此时，如果任何一次 totaltime 大于 8，程序会输出 arr[i]，
////		然后直接 break，这时 happy 仍然是 1，程序不再检查 happy 是否为 0。*/
////	int arr[7]; //非得输入数据吗？
////	
////	int j;
////		for (j = 0; j < 7; j++) {
////		arr[j] = j + 1; // 将数组赋值为 1 到 7
////	}//woc我只是给他赋值而已，到下面的程序了只需要调用就ok了，不牵扯什么i的值
////	int inschool, outschool;
////	int i;
////	
//////wok,单开一个循环给i赋值？？？
////	for (i = 0; i < 7; i++)
////	{
////		//int j;
////		//for (j = 0; j< 7; j++) {
////		//	arr[j] = j + 1; // 将数组赋值为 1 到 7
////		//}//对，可以搞子循环
////		//*arr[i] = i;*/ 
////		cin >> inschool;
////		cout << "";
////
////		cin >> outschool;
////	}
////	int totaltime = inschool + outschool;
////	
////	if (totaltime>8)
////	{
////		happy = 1;
////		cout << arr[j];
////	 }
////if (happy==0)
////{
////	cout << 0;
////}
////
////
////	return 0;
////}
////
//#include <iostream>
//using namespace std;
//
//int main() {
//	//int arr[7]; // 用来记录每天的总时间//操了，没有任何功能
//	int inschool, outschool;
//	int maxUnhappyDay = 0; // 记录最不高兴的那一天
//	int maxUnhappyHours = 0; // 记录最不高兴的小时数
//
//	// 输入七天的上课和复习班的时间
//	for (int i = 0; i < 7; i++) {
//		cin >> inschool >> outschool;
//		int totaltime = inschool + outschool; // 计算总时间
//
//		// 如果总时间超过8小时
//		if (totaltime > 8) {
//			// 如果当前天的总时间更高，更新不高兴的天和对应小时数
//			if (totaltime > maxUnhappyHours) {
//				maxUnhappyHours = totaltime;
//				maxUnhappyDay = i + 1; // 记录天数（1-7）
//			}
//		}
//	}
//
//	// 输出结果
//	if (maxUnhappyDay == 0) {
//		cout << 0; // 不会不高兴
//	}
//	else {
//		cout << maxUnhappyDay; // 最不高兴的那一天
//	}
//
//	return 0;
//}
//P1035[NOIP2002 普及组]
//级数求和
//已知：
//Sn = 1 ＋1／2 ＋1／3＋…＋1／n。显然对于任意一个整数K，当n足够大的时候，Sn大于K。
//现给出一个整数K（k大于等于1小于等于15），要求计算出一个最小的n；使得Sn大于K。
//#include <iostream>
//using namespace std;
//int main()
//{
//
//	double sn = 0;//不应该通过循环给sn赋值吗？
//	int k;
//	cin >> k;
//	/*for (int i = 0; i < n; i++)
//	{
//		singlesn = 1.0 / i;
//		在 /*for (int i = 0; i < n; i++) 的注释中，singlesn = 1.0 / i;
//		这种赋值方式是不正确的，因为在这个逻辑下，i 应该表示当前的序号，使得你在循环中无法正确求得和。
//	}*///我这样赋值行不通的，没用上k这个关键的条件
//	int n = 1;
//	while (sn < k)//这里应该小于等于
//	{
//		/*n++;*/
//		sn = sn + 1.0 / n;
//		n++;
//	}
//	cout << n << endl;//这里n错了
//	return 0;
//}
//#include <iostream>
//using namespace std;
//int main() {
//	double sn = 0; // 用于存储级数和
//	int k; // 输入的整数 K
//	cin >> k; // 输入整数 K
//
//	int n = 1; // 从 n=1 开始累加当 sn 小于 K 时继续循环
//	while (sn <= k) {
//		sn = sn + 1.0 / n; // 累加 1/n
//		n++; // 增加 n 的值
//	}
//
//	cout << n - 1 << endl; // 输出使得 Sn > K 的最小 n（减去1是因为循环后 n 会自增一次）
//	return 0;
//}
//P1980[NOIP2013 普及组] 计数问题
//题目描述
//试计算在区间 1 到 n 的所有整数中，数字 x(0 ≤ x ≤ 9)共出现了多少次？
//例如，在 1 到 11 中，即在1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11 中，数字 1 出现了 4 次。
//#include <iostream>
//using namespace std;
//int main()
//{
//	/*while (1)
//	{
//		int n;
//		cin >> n;
//		n++;
//	}*///我主要是i 和n的关系有点燃
//	int n;
//	int x;
//	cin >> n>> x;
//	int sum = 0;
//	int current = 0;//方便赋值
//	/*for (int i = 0; i < n; i++)
//	{
//		if ()
//		{
//
//		}
//	}*/
//	for (int i = 0; i < n; i++)//遍历从0~n的所有数字
//	{
//		//统计一共出现的个数
//		current = i + 1;//将i值赋值给current
//		//接下来进行一位一位的获取判断值是否与x相同（就是对这个数进行拆解）
//		while (current > 0)//这里又循环遍历current了，因为不知道循环结束条件（删掉），副循环跟随主循环，主循环结束，副循环也结束，所以就直接让他一直循环就完事了
//		{	//接下来该把一个数拆解了，从个位开始判断符合条件的个数
//			//怎么拆？
//			if (current % 10 == x)//取出个位数判断是否相等
//			{
//				sum++;
//				/*current = current / 10;*/
//				/*在你现在的代码中，while(current > 0) 循环内部，如果 current % 10 == x 的条件成立时，代码在检查第一个数字之后会继续执行 current = current / 10; 
//				但是如果这个条件不成立，该循环会永远在 current > 0 的条件下运行，而没有对 current 进行更新，导致它一直保持原值，不会退出循环。
//				要修复这个问题，你需要在 while 循环内确保在每次检查之后都对 current 进行更新。你可以将 current = current / 10; 
//				这行代码放在 while 循环的最后，这样每次循环都会减少 current 的值。*/
//				/*if (current % 10 == x)
//				{
//					sum++;
//				}*/
//			}
//			current = current / 10;//啊？？？
//		}
//	}
//	cout << sum;
//	return 0;
////}
//P1014[NOIP1999 普及组] Cantor 表
//题目描述:
//现代数学的著名证明之一是Georg Cantor证明了有理数是可枚举的。
//他是用下面这一张表来证明这一命题的：
//1 / 1 1 / 2 1 / 3 1 / 4 1 / 5 …
//
//2 / 1 2 / 2 2 / 3 2 / 4 …
//
//3 / 1 3 / 2 3 / 3 …
//
//4 / 1 4 / 2 …
//
//5 / 1 …
//… 
//举例：
//我们以Z字形给上表的每一项编号。
//第一项是1 / 1，然后是1 / 2，2 / 1，3 / 1，2 / 2，…
//
//
//好强的分析找规律：表中每个分数 p / q 都代表一个正有理数，其中 p 是行号，q 是列号
//看不明白，先跳
//P1307[NOIP2011 普及组] 数字反转
//给定一个整数N，请将该数各个位上数字反转得到一个新数。
//新数也应满足整数的常见形式，即除非给定的原数为零，否则反转后得到的新数的最高位数字不应为零
//例子1：123 321
//例子2： - 380 - 83
//#include <iostream>
//using namespace std;
//int main()
//{
//	int newnumber=0;
//	int n;
//	cin >> n;
//	int flag = 0;
//	如果为负，将他转为正，就可以继续循环
//	if (n<0)
//	{
//		flag = 1;
//		n = -n;
//	}
//	while (/*n<0*/n>0)//tm这个是循环条件，不是结束条件，没有考虑整数和负数两种情况
//	{	
//		如果最后一项为0，该怎么表示,,不就是个位吗，翻译成数学语言就行
//		/*if (n<0)
//		{
//			break;
//		}
//		else
//		{*/
//			int a = n % 10;
//			/*newnumber += a;
//			newnumber * 10;*/
//			newnumber = newnumber * 10 +a; // 将新数字反转并添加当前位因为在构建这个新数字的过程中，我们不是直接存储最后一位数字，而是将其加到新数字的末尾。
//			这样，原本最后的 0 在新数字中不会被有效存储。
//			n /= 10; // 去掉最后一位数字//我，没有去掉最后一位数字,这个是我没想到的
//		/*}
//		if (n % 10==0)
//		{
//			newnumber += 0;
//		}*/
//	}
//	if (flag == 1)
//	{
//		cout << -newnumber;
//	}
//	else
//	{
//		cout << newnumber;
//	}
//	return 0;
//}
//#include <iostream>
//using namespace std;
//int main() {
//    int n;
//    cin >> n;
//    int newnumber = 0;
//    bool isNegative = false;
//
//    // 判断是否为负数
//    if (n < 0) {
//        isNegative = true;
//        n = -n;  // 将n转换为正数，方便处理
//    }
//
//    // 反转数字
//    while (n > 0) {
//        int digit = n % 10;  // 获取当前位数字
//        newnumber = newnumber * 10 + digit; // 将新数字反转并添加当前位
//        n /= 10; // 去掉最后一位数字
//    }
//    // 如果是负数，输出负号
//    if (isNegative) {
//        cout << "-" << newnumber;
//    } else {
//        cout << newnumber;
//    }
//    return 0;
//}
//Part 1.1完结撒花！！！，还剩一个Cantor 表
//--------------------------------------------------------------------------------------

