#include <stdio.h>

/**
 * 현재 완성된 진리 값 조합을 출력하는 함수 (형식: <true, false, ...>)
 * @param values 조합을 저장한 배열 (1: true, 0: false)
 * @param n 변수의 총 개수
 */
void print_combination(int values[], int n) {
    printf("<"); // 시작 괄호
    for (int i = 0; i < n; i++) {
        printf("%s", values[i] ? "true" : "false");
        
        // 마지막 원소가 아닐 때만 콤마와 공백 출력
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf(">\n"); // 닫는 괄호
}

/**
 * n개의 Boolean 변수 조합을 생성하는 재귀 함수 (Backtracking)
 * @param n 총 변수의 개수
 * @param values 현재까지의 조합을 저장하는 배열
 * @param index 현재 값을 결정할 변수의 인덱스 (0부터 시작)
 */
void find_combinations(int n, int values[], int index) {
    
    // [기저 사례]
    // index가 n과 같아졌다는 것은 n개의 변수 값을 모두 결정했다는 의미
    if (index == n) {
        // 완성된 조합(values 배열)을 출력
        print_combination(values, n);
        return; // 재귀 호출 종료
    }

    // [재귀 단계]
    // 현재 index 위치의 변수 값을 결정해야 함 (2가지 경우)

    // 1. 현재 변수(index)를 'true'(1)로 설정
    values[index] = 1;
    // 다음 변수(index + 1)를 결정하러 재귀 호출
    find_combinations(n, values, index + 1);

    // 2. 현재 변수(index)를 'false'(0)로 설정
    values[index] = 0;
    // 다음 변수(index + 1)를 결정하러 재귀 호출
    find_combinations(n, values, index + 1);
}

int main() {
    // n=2로 테스트 (사용자 예시)
    int n = 2; 
    // int values[n]; // n개의 값을 저장할 배열
int values[2];
    printf("n = %d 일 때 모든 진리 값 조합:\n", n);
    find_combinations(n, values, 0); // 0번 인덱스부터 시작

    printf("\n--- (참고) n = 3 일 때 ---\n");
    // n=3으로 테스트
    int n3 = 3;
    // int values3[n3];
     int values3[3];
    find_combinations(n3, values3, 0);

    return 0;
}
