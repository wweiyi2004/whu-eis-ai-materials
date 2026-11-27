using System;
using System.IO;
using System.Text;
using System.Windows.Forms;

namespace e3
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }

        private void btnBrowse1_Click(object sender, EventArgs e)
        {
            using var dlg = new OpenFileDialog
            {
                Title = "选择第一个文件",
                Filter = "所有文件|*.*"
            };
            if (dlg.ShowDialog() == DialogResult.OK)
            {
                txtFile1.Text = dlg.FileName;
            }
        }

        private void btnBrowse2_Click(object sender, EventArgs e)
        {
            using var dlg = new OpenFileDialog
            {
                Title = "选择第二个文件",
                Filter = "所有文件|*.*"
            };
            if (dlg.ShowDialog() == DialogResult.OK)
            {
                txtFile2.Text = dlg.FileName;
            }
        }

        private void btnMerge_Click(object sender, EventArgs e)
        {
            if (string.IsNullOrWhiteSpace(txtFile1.Text) || string.IsNullOrWhiteSpace(txtFile2.Text))
            {
                MessageBox.Show("请先选择两个文件！", "提示", MessageBoxButtons.OK, MessageBoxIcon.Warning);
                return;
            }

            if (!File.Exists(txtFile1.Text))
            {
                MessageBox.Show("第一个文件不存在！\n路径：" + txtFile1.Text, "错误",
                    MessageBoxButtons.OK, MessageBoxIcon.Error);
                return;
            }

            if (!File.Exists(txtFile2.Text))
            {
                MessageBox.Show("第二个文件不存在！\n路径：" + txtFile2.Text, "错误",
                    MessageBoxButtons.OK, MessageBoxIcon.Error);
                return;
            }

            try
            {
                string dataDir = Path.Combine(AppDomain.CurrentDomain.BaseDirectory, "Data");
                if (!Directory.Exists(dataDir))
                {
                    Directory.CreateDirectory(dataDir);
                }

                string timestamp = DateTime.Now.ToString("yyyyMMdd_HHmmss");
                string outputFile = Path.Combine(dataDir, $"merged_{timestamp}.txt");

                string content1 = File.ReadAllText(txtFile1.Text, Encoding.UTF8);
                string content2 = File.ReadAllText(txtFile2.Text, Encoding.UTF8);

                string mergedContent = content1 + Environment.NewLine + content2;
                File.WriteAllText(outputFile, mergedContent, Encoding.UTF8);

                lblStatus.Text = $"合并成功！输出文件：{outputFile}";
                lblStatus.ForeColor = System.Drawing.Color.DarkGreen;
                MessageBox.Show(
                    $"文件合并成功！\n\n输出路径：{outputFile}",
                    "成功",
                    MessageBoxButtons.OK,
                    MessageBoxIcon.Information);
            }
            catch (Exception ex)
            {
                lblStatus.Text = "合并失败，请查看错误信息。";
                lblStatus.ForeColor = System.Drawing.Color.Red;
                MessageBox.Show("合并文件时出错：\n" + ex.Message, "错误",
                    MessageBoxButtons.OK, MessageBoxIcon.Error);
            }
        }
    }
}
