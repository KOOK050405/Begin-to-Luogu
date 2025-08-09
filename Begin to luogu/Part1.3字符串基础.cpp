//P5015[NOIP2018 普及组] 标题统计
//题目描述
//凯凯刚写了一篇美妙的作文，请问这篇作文的标题中有多少个字符？
//注意：标题中可能包含大、小写英文字母、数字字符、空格和换行符。统计标题字符数时，空格和换行符不计算在内
//输入格式
//输入文件只有一行，一个字符串s
//输出格式
//输出文件只有一行，包含一个整数，即作文标题的字符数（不含空格和换行符）
//#include<iostream>
//#include<string>
//using namespace std;
//int main()
//{
//	string a;
//	/*cin >> a;*///多余了
//	getline(cin, a);//哦哦哦，这里就可以不写cinl
//	cout << a.length() << endl;
//	return 0;
//}
//#include<iostream>
//#include<string>
//using namespace std;
//
//int main()
//{
//    string a;
//    getline(cin, a); // 读取一行文本//哦哦哦，这里就可以不写cin了
//
//    int length = 0;
//    for (char c : a) // 遍历字符串中的每个字符
//    {
//        if (c != ' ' && c != '\n') // 排除空格和换行符
//        {
//            length++;
//        }
//    }
//
//    cout << length << endl; // 输出不包含空格和换行符的字符数
//    return 0;
//}
//P1055[NOIP2008 普及组] ISBN 号码
//每一本正式出版的图书都有一个ISBN号码与之对应，ISBN码包括9位数字、1位识别码和3位分隔符，其规定格式如x - xxx - xxxxx - x.
//最后一位是识别码，例如0 - 670 - 82162 - 4就是一个标准的ISBN码。
//ISBN码的首位数字表示书籍的出版语言，例如0代表英语；第一个分隔符 - 之后的三位数字代表出版社
//，例如670代表维京出版社；第二个分隔符后的五位数字代表该书在该出版社的编号；最后一位为识别码。
//识别码的计算方法如下：
//首位数字乘以1加上次位数字乘以2……以此类推，用所得的结果 mod 11，所得的余数即为识别码，
//如果余数为10, 则识别码为大写字母X。
//例如ISBN号码0 - 670 - 82162 - 4中的识别码4是这样得到的：对067082162这9个数字，从左至右，分别乘以1, 2, ..., 9再求和
//，即0×1 + 6×2 + …… + 2×9 = 158，然后取158 mod 11的结果4作为识别码。
//你的任务是编写程序判断输入的ISBN号码中识别码是否正确，如果正确，则仅输出Right；如果错误，则输出你认为是正确的ISBN号码。
//////首先得写出字符串，然后遍历，每次循环都乘一个加数计算和再加到一个容器里，再来if
//#include<iostream>
//using namespace std;
//#include <string>
//int main()
//{
//	string number;
//	getline(cin, number);//0-670-82162-4 
//	/*int sum=0;*///如果你只想提取数字而不计算它们的和，应该将数字字符添加到一个新的字符串中，而不是累加到一个整数变量中。//516哈哈哈
//	//如果是整数的话，就会根据ask码表直接换算成数加起来 //516
//	string sum;//
//	for (char take: number)
//	{
//		if (isdigit(take))
//		{
//			sum = sum + take;
//		}
//	}
//	//cout "提取出来的数字是: " << sum << endl; //0670821624
//	string n = sum.substr(0, 9);//从第零位开始向后取9位
////cout << "提取出来的数字是: " << n << endl;//成功067082162
//	//如果你只想提取数字而不计算它们的和，应该将数字字符添加到一个新的字符串中，而不是累加到一个整数变量中。
//	int sum1 = 0;
//	/*for (int i = 0; i < 9; i++)
//	{
//
//	}*/
//	//for (int i = 0; i < 9; i++) {
//	//	string singleChar = n.substr(i, 1); // 提取第i个字符，作为一个单独的字符串
//	//	int digit = stoi(singleChar); // 使用stoi将字符字符串转换为整数
//	//	int multiplier = i + 1; // 计算乘数
//	//	int result = digit * multiplier; // 计算乘积
//	//	sum1 += result; // 累加到sum1
//	//}
//	for (int i = 0; i < 9; i++) {
//		int digit = n[i] - '0'; // 将字符转换为整数
//		int multiplier = i + 1; // 计算乘数
//		int result = digit * multiplier; // 计算乘积
//		sum1 += result; // 累加到sum1
//	}
//	string m= sum.substr(9);//第9位后全部获取
//	cout << m;
//	int e = m[1] - '0'; // 将字符转换为整数
//	if (sum1%11== e)
//	{
//		cout << "Right" << endl; // 输出正确
//	}
//	else {
//		cout << 0 - 670 - 82162 - e;
//	}
//	//cout<<"最后相加的结果是: " << sum1 << endl; // 输出最终累加的结果
//return 0;
//}
//#include <iostream>
//#include <string>
//using namespace std;
//int main() {
//	string isbn;//0-670-82162-4 
//	getline(cin, isbn); // 输入ISBN号码
//
//	// 提取9位数字
//	string n;
//	for (char take : isbn) {
//		if (isdigit(take)) {
//			n += take;
//		}
//	}
//	// 计算前9位数字的加权和
//	int sum1 = 0;
//	for (int i = 0; i < 9; i++) {
//		int digit = n[i] - '0'; // 将字符转换为整数
//		int multiplier = i + 1; // 计算乘数
//		sum1 += digit * multiplier; // 计算乘积并累加到sum1
//	}//此时sum1变成整数而不是字符串
//	// 计算正确的识别码
//	int correctChecksum = sum1 % 11;
//	char correctChecksumChar = (correctChecksum == 10) ? 'X' : (correctChecksum + '0');
//	// 计算输入识别码的索引
//	int inputChecksumIndex = isbn.size() - 1; // 找到输入ISBN号码的最后一个字符的索引
//	// 提取输入的识别码
//	char inputChecksumChar = isbn[inputChecksumIndex]; // 使用中括号[]进行索引操作
//	// 判断识别码是否正确
//	if (correctChecksumChar == inputChecksumChar) {
//		cout << "Right" << endl;
//	}
//	else {
//		// 输出正确的ISBN号码
//		isbn[inputChecksumIndex] = correctChecksumChar;
//		cout << isbn << endl;
//	}
//	return 0;
//}
