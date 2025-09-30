#include <stdio.h>
#include <stdlib.h>

typedef struct node_ {
    int data;
    struct node_ *next;
} Node;

Node *head = NULL;
Node *tail = NULL;

void push_back(int x) {
    Node *n = (Node*)malloc(sizeof *n);
    if (!n) { perror("malloc"); exit(1); }
    n->data = x;
    n->next = NULL;

    if (!head) head = tail = n;
    else { tail->next = n; tail = n; }
}

int delete_value(int k) {
    int removed = 0;
    Node *cur = head, *prev = NULL;

    while (cur) {
        if (cur->data == k) {
            Node *tmp = cur;
            if (prev) prev->next = cur->next;
            else      head = cur->next;        // 앞에서 삭제

            if (cur == tail) tail = prev;      // 마지막이면 tail 갱신
            cur = cur->next;
            free(tmp);
            removed++;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
    return removed; // 삭제 개수
}

void print_list(const char *title) {
    printf("%s", title);
    Node *cur = head;
    if (!cur) { printf("(empty)\n"); return; }
    while (cur) {
        printf("%d ", cur->data);
        cur = cur->next;
    }
    puts("");
}

void free_all(void) {
    Node *cur = head;
    while (cur) {
        Node *tmp = cur;
        cur = cur->next;
        free(tmp);
    }
    head = tail = NULL;
}

int main(void) {
    // 입력: 양수만 추가, 0 이하로 종료
    while (1) {
        int input;
        printf("연결할 데이터를 입력하세요. ");
        if (scanf("%d", &input) != 1) break;
        if (input <= 0) break;
        push_back(input);
    }

    print_list("연결리스트 현재 상태 : ");

    // 삭제: 양수면 삭제, 0 이하로 종료
    while (1) {
        int k;
        printf("삭제할 데이터를 입력하세요. ");
        if (scanf("%d", &k) != 1) break;
        if (k <= 0) break;

        int cnt = delete_value(k);
        if (cnt > 0) printf("%d를 %d개 삭제했습니다.\n", k, cnt);
        else         printf("%d를 찾을 수 없습니다.\n", k);

        print_list("(중간 점검) 현재 상태 : ");
    }

    print_list("(삭제 후) 연결리스트 현재 상태 : ");
    free_all();
    return 0;
}

