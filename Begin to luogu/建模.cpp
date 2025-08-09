//#include <iostream>
//#include <vector>
//#include <cmath>
//#include <iomanip>
//
//using namespace std;
//
//// 计算反射角
//double calculateReflection(double incidentAngle, double surfaceAngle) {
//    return 2 * surfaceAngle - incidentAngle;
//}
//
//int main() {
//    const double AB_length = 40.0;  // AB段长度
//    const double CD_length = 10.0;  // CD段长度
//
//    // 初始入射角（以度为单位）
//    vector<double> incidentAngles;
//    for (double angle = 45.0; angle <= 90.0; angle += 5.0) {
//        incidentAngles.push_back(angle);
//    }
//
//    cout << fixed << setprecision(2);
//    cout << "入射角度\t反射角度（AB）\t反射角度（EF）" << endl;
//
//    for (double incAngle : incidentAngles) {
//        // 计算在AB的反射角
//        double reflectionAB = calculateReflection(incAngle, 90.0);
//        // 计算在EF的反射角（假设EF为45度）
//        double reflectionEF = calculateReflection(reflectionAB, 45.0);
//
//        cout << incAngle << "\t\t" << reflectionAB << "\t\t" << reflectionEF << endl;
//    }
//
//    return 0;
//}