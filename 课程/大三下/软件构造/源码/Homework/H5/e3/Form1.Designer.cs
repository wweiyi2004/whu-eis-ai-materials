namespace e3
{
    partial class Form1
    {
        private System.ComponentModel.IContainer components = null;

        protected override void Dispose(bool disposing)
        {
            if (disposing && (components != null))
            {
                components.Dispose();
            }
            base.Dispose(disposing);
        }

        #region Windows Form Designer generated code

        private void InitializeComponent()
        {
            lblTitle = new System.Windows.Forms.Label();
            lblFile1 = new System.Windows.Forms.Label();
            txtFile1 = new System.Windows.Forms.TextBox();
            btnBrowse1 = new System.Windows.Forms.Button();
            lblFile2 = new System.Windows.Forms.Label();
            txtFile2 = new System.Windows.Forms.TextBox();
            btnBrowse2 = new System.Windows.Forms.Button();
            btnMerge = new System.Windows.Forms.Button();
            lblStatus = new System.Windows.Forms.Label();
            SuspendLayout();
            // 
            // lblTitle
            // 
            lblTitle.AutoSize = true;
            lblTitle.Font = new System.Drawing.Font("Microsoft YaHei UI", 16F, System.Drawing.FontStyle.Bold);
            lblTitle.Location = new System.Drawing.Point(291, 30);
            lblTitle.Margin = new System.Windows.Forms.Padding(5, 0, 5, 0);
            lblTitle.Name = "lblTitle";
            lblTitle.Size = new System.Drawing.Size(210, 42);
            lblTitle.TabIndex = 8;
            lblTitle.Text = "文件合并工具";
            // 
            // lblFile1
            // 
            lblFile1.AutoSize = true;
            lblFile1.Font = new System.Drawing.Font("Microsoft YaHei UI", 10F);
            lblFile1.Location = new System.Drawing.Point(47, 113);
            lblFile1.Margin = new System.Windows.Forms.Padding(5, 0, 5, 0);
            lblFile1.Name = "lblFile1";
            lblFile1.Size = new System.Drawing.Size(132, 27);
            lblFile1.TabIndex = 7;
            lblFile1.Text = "第一个文件：";
            // 
            // txtFile1
            // 
            txtFile1.Font = new System.Drawing.Font("Microsoft YaHei UI", 10F);
            txtFile1.Location = new System.Drawing.Point(204, 109);
            txtFile1.Margin = new System.Windows.Forms.Padding(5, 4, 5, 4);
            txtFile1.Name = "txtFile1";
            txtFile1.ReadOnly = true;
            txtFile1.Size = new System.Drawing.Size(406, 33);
            txtFile1.TabIndex = 6;
            // 
            // btnBrowse1
            // 
            btnBrowse1.Font = new System.Drawing.Font("Microsoft YaHei UI", 10F);
            btnBrowse1.Location = new System.Drawing.Point(629, 106);
            btnBrowse1.Margin = new System.Windows.Forms.Padding(5, 4, 5, 4);
            btnBrowse1.Name = "btnBrowse1";
            btnBrowse1.Size = new System.Drawing.Size(118, 42);
            btnBrowse1.TabIndex = 5;
            btnBrowse1.Text = "浏览...";
            btnBrowse1.UseVisualStyleBackColor = true;
            btnBrowse1.Click += btnBrowse1_Click;
            // 
            // lblFile2
            // 
            lblFile2.AutoSize = true;
            lblFile2.Font = new System.Drawing.Font("Microsoft YaHei UI", 10F);
            lblFile2.Location = new System.Drawing.Point(47, 198);
            lblFile2.Margin = new System.Windows.Forms.Padding(5, 0, 5, 0);
            lblFile2.Name = "lblFile2";
            lblFile2.Size = new System.Drawing.Size(132, 27);
            lblFile2.TabIndex = 4;
            lblFile2.Text = "第二个文件：";
            // 
            // txtFile2
            // 
            txtFile2.Font = new System.Drawing.Font("Microsoft YaHei UI", 10F);
            txtFile2.Location = new System.Drawing.Point(204, 193);
            txtFile2.Margin = new System.Windows.Forms.Padding(5, 4, 5, 4);
            txtFile2.Name = "txtFile2";
            txtFile2.ReadOnly = true;
            txtFile2.Size = new System.Drawing.Size(406, 33);
            txtFile2.TabIndex = 3;
            // 
            // btnBrowse2
            // 
            btnBrowse2.Font = new System.Drawing.Font("Microsoft YaHei UI", 10F);
            btnBrowse2.Location = new System.Drawing.Point(629, 191);
            btnBrowse2.Margin = new System.Windows.Forms.Padding(5, 4, 5, 4);
            btnBrowse2.Name = "btnBrowse2";
            btnBrowse2.Size = new System.Drawing.Size(118, 42);
            btnBrowse2.TabIndex = 2;
            btnBrowse2.Text = "浏览...";
            btnBrowse2.UseVisualStyleBackColor = true;
            btnBrowse2.Click += btnBrowse2_Click;
            // 
            // btnMerge
            // 
            btnMerge.Font = new System.Drawing.Font("Microsoft YaHei UI", 14F, System.Drawing.FontStyle.Bold);
            btnMerge.Location = new System.Drawing.Point(251, 282);
            btnMerge.Margin = new System.Windows.Forms.Padding(5, 4, 5, 4);
            btnMerge.Name = "btnMerge";
            btnMerge.Size = new System.Drawing.Size(283, 71);
            btnMerge.TabIndex = 1;
            btnMerge.Text = "合并文件";
            btnMerge.UseVisualStyleBackColor = true;
            btnMerge.Click += btnMerge_Click;
            // 
            // lblStatus
            // 
            lblStatus.Font = new System.Drawing.Font("Microsoft YaHei UI", 9F);
            lblStatus.ForeColor = System.Drawing.Color.Gray;
            lblStatus.Location = new System.Drawing.Point(47, 381);
            lblStatus.Margin = new System.Windows.Forms.Padding(5, 0, 5, 0);
            lblStatus.Name = "lblStatus";
            lblStatus.Size = new System.Drawing.Size(707, 56);
            lblStatus.TabIndex = 0;
            lblStatus.Text = "请选择两个文件后点击合并按钮";
            // 
            // Form1
            // 
            AutoScaleDimensions = new System.Drawing.SizeF(11F, 24F);
            AutoScaleMode = System.Windows.Forms.AutoScaleMode.Font;
            ClientSize = new System.Drawing.Size(792, 453);
            Controls.Add(lblStatus);
            Controls.Add(btnMerge);
            Controls.Add(btnBrowse2);
            Controls.Add(txtFile2);
            Controls.Add(lblFile2);
            Controls.Add(btnBrowse1);
            Controls.Add(txtFile1);
            Controls.Add(lblFile1);
            Controls.Add(lblTitle);
            Font = new System.Drawing.Font("Microsoft YaHei UI", 9F);
            FormBorderStyle = System.Windows.Forms.FormBorderStyle.FixedSingle;
            Margin = new System.Windows.Forms.Padding(5, 4, 5, 4);
            MaximizeBox = false;
            Name = "Form1";
            StartPosition = System.Windows.Forms.FormStartPosition.CenterScreen;
            Text = "文件合并工具 - e3";
            ResumeLayout(false);
            PerformLayout();
        }

        #endregion

        private System.Windows.Forms.Label lblTitle;
        private System.Windows.Forms.Label lblFile1;
        private System.Windows.Forms.TextBox txtFile1;
        private System.Windows.Forms.Button btnBrowse1;
        private System.Windows.Forms.Label lblFile2;
        private System.Windows.Forms.TextBox txtFile2;
        private System.Windows.Forms.Button btnBrowse2;
        private System.Windows.Forms.Button btnMerge;
        private System.Windows.Forms.Label lblStatus;
    }
}
