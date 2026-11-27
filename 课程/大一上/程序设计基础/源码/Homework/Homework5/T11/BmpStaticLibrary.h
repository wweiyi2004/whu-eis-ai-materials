#pragma once

#include <Windows.h>

/* BMP 图片文件的信息头 */
typedef struct tagMYBITMAPINFO {
	BITMAPINFOHEADER    bmiHeader;
	RGBQUAD             *pbmiColors;
} MYBITMAPINFO;

extern BITMAPFILEHEADER bmpFileHeader;
extern MYBITMAPINFO bmpInfo;
extern unsigned char *bmpBitData;

/* bmpWidth 图像的宽 */
/* bmpHeight 图像的高 */
/* bmpWidthStep 图像的行方向字节数（必须是4的倍数） */
/* bmpChannel 图像通道数：灰度图像为1，彩色图像为3 */
extern int bmpWidth, bmpHeight, bmpWidthStep, bmpChannel;

/* 读取BMP图像文件到内存，filename为图像的全路径 */
/* 如果读取成功返回0，否则不成功；不成功则不能进行其他操作*/
extern int ReadBmpFile(char *filename);

/* 把内存中的图像写入到文件（必须先读取文件才能写入），filename为图像的全路径 */
/* 返回值0表示保存成功，否则不成功 */
extern int WriteBmpFile(char *filename);

/* 图像颜色反色 */
/* 返回值0表示操作成功，否则不成功 */
extern int Inverse();

/* 图像二值化：thresh为阈值，取值0~255 */
extern void Binary(unsigned char thresh);

/* 设置图像像素点颜色：x,y为像素坐标；rgb为红绿蓝通道值，灰度图像只有r值有用 */
/* 返回值0表示操作成功，否则不成功 */
extern int SetColor(int x, int y, unsigned char r, unsigned char g, unsigned b);

/* 获得图像像素点颜色：x,y为像素坐标；rgb为红绿蓝通道值，灰度图像的rgb值相同 */
/* 返回值0表示操作成功，否则不成功 */
extern int GetColor(int x, int y, unsigned char &r, unsigned char &g, unsigned char &b);