#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_CMD_LENGTH 100
#define MAX_ANSWERS 10
#define MAX_QUESTION_TYPES 4
#define MAX_ANSWER_LENGTH 50

// 定义题型枚举
typedef enum {
    SINGLE_CHOICE,
    MULTIPLE_CHOICE,
    TRUE_FALSE,
    FILL_IN_THE_BLANK
} QuestionType;

// 定义题目结构体
typedef struct {
    QuestionType type;
    char answer[MAX_ANSWER_LENGTH];
} Question;

// 全局变量
char Command[MAX_CMD_LENGTH];
int CmdCnt = 0;
Question questions[MAX_QUESTION_TYPES * MAX_ANSWERS]; // 假设最多MAX_QUESTION_TYPES * MAX_ANSWERS个题目
int questionIndex = 0;

// 函数声明
void resetCommand();
void processCommand();
void processAnswerMode(char* cmd);
void processQueryMode(char* cmd);
int parseQuestionCount(char** cmd);
void parseAnswers(char** cmd, QuestionType type, int count);

int main() {
    // 模拟接收命令
    // 实际环境中，您需要替换这部分代码以从电脑接收命令
    char testCommand[] = "#01020301A/BCD DEF/010/5#";
    strncpy(Command, testCommand, sizeof(testCommand));
    CmdCnt = strlen(Command);

    processCommand();

    // 打印题库内容以验证
    for (int i = 0; i < questionIndex; i++) {
        printf("Type: %d, Answer: %s\n", questions[i].type, questions[i].answer);
    }

    return 0;
}

void resetCommand() {
    memset(Command, 0, MAX_CMD_LENGTH);
    CmdCnt = 0;
    questionIndex = 0; // 重置题目索引
}

void processCommand() {
    if (CmdCnt > 0 && Command[0] == '#') {
        char* cmd = &Command[1]; // 跳过开始的'#'
        char* end = strchr(cmd, '#'); // 查找结尾的'#'

        if (end != NULL) {
            *end = '\0'; // 将结尾的'#'替换为字符串结尾标志

            if (cmd[0] == 'Q') {
                processAnswerMode(&cmd[1]); // 跳过模式指示符
            }
            else if (cmd[0] == 'C') {
                processQueryMode(&cmd[1]); // 跳过模式指示符
            }
        }
    }

    resetCommand();
}

void processAnswerMode(char* cmd) {
    int questionCount = 0;
    QuestionType type;

    // 循环处理每种题型
    for (int i = 0; i < MAX_QUESTION_TYPES; i++) {
        questionCount = parseQuestionCount(&cmd); // 解析题目数量
        if (questionCount == 0) break; // 如果数量为0，则跳出循环

        switch (i) {
        case SINGLE_CHOICE:
            type = SINGLE_CHOICE;
            break;
        case MULTIPLE_CHOICE:
            type = MULTIPLE_CHOICE;
            break;
        case TRUE_FALSE:
            type = TRUE_FALSE;
            break;
        case FILL_IN_THE_BLANK:
            type = FILL_IN_THE_BLANK;
            break;
        default:
            continue;
        }

        parseAnswers(&cmd, type, questionCount); // 解析答案
    }
}

int parseQuestionCount(char** cmd) {
    int count = 0;
    if (**cmd >= '0' && **cmd <= '9') {
        count = (**cmd - '0') * 10;
        (*cmd)++;
        if (**cmd >= '0' && **cmd <= '9') {
            count += **cmd - '0';
            (*cmd)++;
        }
    }
    return count;
}

void parseAnswers(char** cmd, QuestionType type, int count) {
    for (int i = 0; i < count; i++) {
        questions[questionIndex].type = type;
        char* answerPtr = questions[questionIndex].answer;

        switch (type) {
        case SINGLE_CHOICE:
        case TRUE_FALSE:
            while (**cmd != ' ' && **cmd != '/' && **cmd != '#') {
                *answerPtr++ = *(*cmd)++;
            }
            *answerPtr = '\0'; // 答案字符串结尾
            break;
            case MULTIPLE_CHOICE
                // ... 省略其他代码 ...

                void parseAnswers(char** cmd, QuestionType type, int count) {
                for (int i = 0; i < count; i++) {
                    questions[questionIndex].type = type;
                    char* answerPtr = questions[questionIndex].answer;

                    switch (type) {
                    case SINGLE_CHOICE:
                    case TRUE_FALSE:
                        while (**cmd != ' ' && **cmd != '/' && **cmd != '#') {
                            *answerPtr++ = *(*cmd)++;
                        }
                        *answerPtr = '\0'; // 答案字符串结尾
                        break;
                    case MULTIPLE_CHOICE:
                        while (**cmd != ' ' && **cmd != '/' && **cmd != '#') {
                            *answerPtr++ = *(*cmd)++;
                        }
                        *answerPtr = '\0'; // 答案字符串结尾
                        if (*(*cmd) == ' ') (*cmd)++; // 跳过空格
                        break;
                    case FILL_IN_THE_BLANK:
                        while (**cmd != ' ' && **cmd != '/' && **cmd != '#') {
                            *answerPtr++ = *(*cmd)++;
                        }
                        *answerPtr = '\0'; // 答案字符串结尾
                        if (*(*cmd) == ' ') (*cmd)++; // 跳过空格
                        break;
                    }
                    questionIndex++; // 移动到下一个题目
                }

                if (*(*cmd) == '/') (*cmd)++; // 跳过分隔符
            }

            // ... 省略其他代码 ...

            int main() {
                // 模拟接收命令
                // 实际环境中，您需要替换这部分代码以从电脑接收命令
                char testCommand[] = "#01020301A/BCD DEF/010/5#";
                strncpy(Command, testCommand, sizeof(testCommand));
                CmdCnt = strlen(Command);

                processCommand();

                // 打印题库内容以验证
                for (int i = 0; i < questionIndex; i++) {
                    printf("Type: %d, Answer: %s\n", questions[i].type, questions[i].answer);
                }

                return 0;
            }
